#include "api.h"
#include <iostream>

APIServer::APIServer(int port) : port(port), running(false) {
    database = std::make_shared<Database>();
}

APIServer::~APIServer() {
    stop();
}

void APIServer::start() {
    if (!database->connect()) {
        throw std::runtime_error("Failed to connect to database");
    }
    running = true;
}

void APIServer::stop() {
    running = false;
    database->disconnect();
}

bool APIServer::isRunning() const {
    return running;
}

// Response helpers
json APIServer::errorResponse(const std::string& message, int code) {
    return json{{
        {"status", "error"},
        {"code", code},
        {"message", message}
    }};
}

json APIServer::successResponse(const json& data) {
    return json{{
        {"status", "success"},
        {"data", data}
    }};
}

// User handlers
json APIServer::handleGetUsers() {
    return successResponse(database->getUsers());
}

json APIServer::handleGetUser(int id) {
    return successResponse(database->getUserById(id));
}

json APIServer::handleCreateUser(const json& data) {
    if (database->createUser(data)) {
        return successResponse(json{{"message", "User created"}});
    }
    return errorResponse("Failed to create user", 400);
}

json APIServer::handleUpdateUser(int id, const json& data) {
    if (database->updateUser(id, data)) {
        return successResponse(json{{"message", "User updated"}});
    }
    return errorResponse("Failed to update user", 400);
}

json APIServer::handleDeleteUser(int id) {
    if (database->deleteUser(id)) {
        return successResponse(json{{"message", "User deleted"}});
    }
    return errorResponse("Failed to delete user", 400);
}

// Project handlers
json APIServer::handleGetProjects() {
    return successResponse(database->getProjects());
}

json APIServer::handleGetProject(int id) {
    return successResponse(database->getProjectById(id));
}

json APIServer::handleCreateProject(const json& data) {
    if (database->createProject(data)) {
        return successResponse(json{{"message", "Project created"}});
    }
    return errorResponse("Failed to create project", 400);
}

json APIServer::handleUpdateProject(int id, const json& data) {
    if (database->updateProject(id, data)) {
        return successResponse(json{{"message", "Project updated"}});
    }
    return errorResponse("Failed to update project", 400);
}

json APIServer::handleDeleteProject(int id) {
    if (database->deleteProject(id)) {
        return successResponse(json{{"message", "Project deleted"}});
    }
    return errorResponse("Failed to delete project", 400);
}

// Task handlers
json APIServer::handleGetTasks() {
    return successResponse(database->getTasks());
}

json APIServer::handleGetTask(int id) {
    return successResponse(database->getTaskById(id));
}

json APIServer::handleCreateTask(const json& data) {
    if (database->createTask(data)) {
        return successResponse(json{{"message", "Task created"}});
    }
    return errorResponse("Failed to create task", 400);
}

json APIServer::handleUpdateTask(int id, const json& data) {
    if (database->updateTask(id, data)) {
        return successResponse(json{{"message", "Task updated"}});
    }
    return errorResponse("Failed to update task", 400);
}

json APIServer::handleDeleteTask(int id) {
    if (database->deleteTask(id)) {
        return successResponse(json{{"message", "Task deleted"}});
    }
    return errorResponse("Failed to delete task", 400);
}
