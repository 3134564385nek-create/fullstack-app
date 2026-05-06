#ifndef CONFIG_H
#define CONFIG_H

#include <string>

// Server configuration
const int SERVER_PORT = 8080;
const std::string SERVER_HOST = "0.0.0.0";

// Database configuration
const std::string DB_HOST = "localhost";
const int DB_PORT = 3306;
const std::string DB_USER = "root";
const std::string DB_PASSWORD = "";
const std::string DB_NAME = "fullstack_app";

// Application configuration
const int MAX_THREADS = 4;
const int REQUEST_TIMEOUT = 30; // seconds
const int POOL_SIZE = 10; // Database connection pool size

// Logging
const bool ENABLE_LOGGING = true;
const std::string LOG_FILE = "server.log";

#endif // CONFIG_H
