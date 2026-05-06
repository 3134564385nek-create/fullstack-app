#ifndef DATABASE_H
#define DATABASE_H

#include <string>
#include <vector>
#include <memory>
#include <nlohmann/json.hpp>

using json = nlohmann::json;

class Database {
public:
    Database();
    ~Database();

    bool connect();
    void disconnect();
    bool isConnected() const;

    // User operations
    json getUsers();
    json getUserById(int id);
    bool createUser(const json& userData);
    bool updateUser(int id, const json& userData);
    bool deleteUser(int id);

    // Project operations
    json getProjects();
    json getProjectById(int id);
    bool createProject(const json& projectData);
    bool updateProject(int id, const json& projectData);
    bool deleteProject(int id);

    // Task operations
    json getTasks();
    json getTaskById(int id);
    bool createTask(const json& taskData);
    bool updateTask(int id, const json& taskData);
    bool deleteTask(int id);

private:
    void* dbConnection; // Database connection pointer
    bool connected;
};

#endif // DATABASE_H
