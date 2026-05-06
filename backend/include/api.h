#ifndef API_H
#define API_H

#include <string>
#include <memory>
#include <nlohmann/json.hpp>
#include "database.h"

using json = nlohmann::json;

class APIServer {
public:
    APIServer(int port = 8080);
    ~APIServer();

    void start();
    void stop();
    bool isRunning() const;

private:
    int port;
    bool running;
    std::shared_ptr<Database> database;

    // Request handlers
    json handleGetUsers();
    json handleGetUser(int id);
    json handleCreateUser(const json& data);
    json handleUpdateUser(int id, const json& data);
    json handleDeleteUser(int id);

    json handleGetProjects();
    json handleGetProject(int id);
    json handleCreateProject(const json& data);
    json handleUpdateProject(int id, const json& data);
    json handleDeleteProject(int id);

    json handleGetTasks();
    json handleGetTask(int id);
    json handleCreateTask(const json& data);
    json handleUpdateTask(int id, const json& data);
    json handleDeleteTask(int id);

    // Utility methods
    json errorResponse(const std::string& message, int code = 500);
    json successResponse(const json& data);
};

#endif // API_H
