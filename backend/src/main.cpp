#include <iostream>
#include <memory>
#include "api.h"
#include "config.h"

int main() {
    std::cout << "=================================" << std::endl;
    std::cout << "Fullstack Application Backend" << std::endl;
    std::cout << "Version 1.0.0" << std::endl;
    std::cout << "=================================" << std::endl;
    std::cout << std::endl;

    try {
        // Create and start API server
        auto apiServer = std::make_shared<APIServer>(SERVER_PORT);
        
        std::cout << "Starting server on " << SERVER_HOST << ":" << SERVER_PORT << "..." << std::endl;
        apiServer->start();

        std::cout << "Server started successfully!" << std::endl;
        std::cout << "API Base URL: http://localhost:" << SERVER_PORT << "/api" << std::endl;
        std::cout << "Press Ctrl+C to stop the server..." << std::endl;
        std::cout << std::endl;

        // Keep server running
        while (apiServer->isRunning()) {
            std::this_thread::sleep_for(std::chrono::seconds(1));
        }

    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }

    std::cout << "Server stopped." << std::endl;
    return 0;
}
