cmake_minimum_required(VERSION 3.20)
project(FullstackBackend VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Find required packages
find_package(OpenSSL REQUIRED)
find_package(Boost 1.80 REQUIRED COMPONENTS system)

# Include directories
include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)
include_directories(${OPENSSL_INCLUDE_DIR})
include_directories(${Boost_INCLUDE_DIR})

# Source files
set(SOURCES
    src/main.cpp
    src/database.cpp
    src/api.cpp
)

set(HEADERS
    include/database.h
    include/api.h
    include/config.h
)

# Create executable
add_executable(server ${SOURCES} ${HEADERS})

# Link libraries
target_link_libraries(server
    PRIVATE
    OpenSSL::SSL
    OpenSSL::Crypto
    Boost::system
)

# Platform-specific settings
if(WIN32)
    target_link_libraries(server PRIVATE ws2_32 wsock32)
else()
    target_link_libraries(server PRIVATE pthread)
endif()

# Output directory
set_target_properties(server PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
)
