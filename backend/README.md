# 🔙 Backend (C++ REST API)

**Асинхронный REST API сервер на C++17**

## 📋 Требования

- **C++**: C++17 или выше
- **CMake**: 3.20 или выше
- **Компилятор**: Visual Studio 2022 (Windows)
- **OpenSSL**: 3.0+
- **Boost**: 1.80+

## 📁 Структура

```
backend/
├── CMakeLists.txt          # Конфигурация CMake
├── include/
│   ├── config.h            # Конфигурация сервера
│   ├── database.h          # Интерфейс БД
│   └── api.h               # Интерфейс API
├── src/
│   ├── main.cpp            # Точка входа
│   ├── database.cpp        # Реализация БД
│   └── api.cpp             # Реализация API
└── README.md               # Этот файл
```

## 🚀 Компиляция на Windows

### 1. Создать папку для сборки
```bash
mkdir build
cd build
```

### 2. Создать проект Visual Studio
```bash
cmake .. -G "Visual Studio 17 2022"
```

### 3. Скомпилировать
```bash
cmake --build . --config Release
```

### 4. Запустить
```bash
.\Release\server.exe
```

## 🔧 Конфигурация

Отредактируйте `include/config.h`:

```cpp
// Server
const int SERVER_PORT = 8080;
const std::string SERVER_HOST = "0.0.0.0";

// Database
const std::string DB_HOST = "localhost";
const int DB_PORT = 3306;
const std::string DB_USER = "root";
const std::string DB_PASSWORD = "your_password";
const std::string DB_NAME = "fullstack_app";
```

## 🌐 API Endpoints

### Health Check
```
GET /api/health
```

Ответ:
```json
{
  "status": "OK",
  "message": "Server is running"
}
```

### Users
```
GET    /api/users           # Получить всех пользователей
GET    /api/users/{id}      # Получить пользователя
POST   /api/users           # Создать пользователя
PUT    /api/users/{id}      # Обновить пользователя
DELETE /api/users/{id}      # Удалить пользователя
```

### Projects
```
GET    /api/projects        # Получить проекты
GET    /api/projects/{id}   # Получить проект
POST   /api/projects        # Создать проект
PUT    /api/projects/{id}   # Обновить проект
DELETE /api/projects/{id}   # Удалить проект
```

### Tasks
```
GET    /api/tasks           # Получить задачи
GET    /api/tasks/{id}      # Получить задачу
POST   /api/tasks           # Создать задачу
PUT    /api/tasks/{id}      # Обновить задачу
DELETE /api/tasks/{id}      # Удалить задачу
```

## 💾 Работа с БД

### Получить пользователей
```bash
curl http://localhost:8080/api/users
```

### Создать пользователя
```bash
curl -X POST http://localhost:8080/api/users \
  -H "Content-Type: application/json" \
  -d '{"username":"john","email":"john@example.com","password":"123456"}'
```

### Получить проект
```bash
curl http://localhost:8080/api/projects/1
```

## 🧪 Тестирование

### Использовать Postman
1. Импортируйте коллекцию из `postman_collection.json`
2. Установите переменные окружения
3. Запустите запросы

### Использовать curl
```bash
# Проверить здоровье сервера
curl http://localhost:8080/api/health

# Получить всех пользователей
curl http://localhost:8080/api/users

# Получить пользователя по ID
curl http://localhost:8080/api/users/1
```

## 🔍 Логирование

Логи сохраняются в `server.log`. Для включения/отключения отредактируйте `config.h`:

```cpp
const bool ENABLE_LOGGING = true;  // true или false
const std::string LOG_FILE = "server.log";
```

## 📊 Мониторинг

Проверьте статус сервера:
```bash
curl http://localhost:8080/api/health
```

Ответ:
```json
{
  "status": "OK",
  "message": "Server is running",
  "uptime": 3600,
  "connections": 5
}
```

## 🐛 Решение проблем

### CMake не найден
```bash
# Переустановите CMake
# https://cmake.org/download/

# Или добавьте в PATH вручную
set PATH=%PATH%;C:\Program Files\CMake\bin
```

### OpenSSL не найден
```bash
# Установите через vcpkg
vcpkg install openssl:x64-windows

# Или скачайте бинарники
# https://slproweb.com/products/Win32OpenSSL.html
```

### Ошибка компиляции
```bash
# Используйте Developer Command Prompt for VS 2022
# Стартовое меню → "x64 Native Tools Command Prompt for VS 2022"

# Убедитесь, что используется правильный генератор
cmake .. -G "Visual Studio 17 2022" -A x64
```

### Port уже используется
```bash
# Найдите процесс
netstat -ano | findstr :8080

# Убейте процесс
taskkill /PID <PID> /F

# Или измените порт в config.h
const int SERVER_PORT = 8081;
```

## 📈 Производительность

### Настройки оптимизации

В `CMakeLists.txt`:
```cmake
# Оптимизация
set(CMAKE_CXX_FLAGS_RELEASE "-O3 -DNDEBUG")
set(CMAKE_CXX_FLAGS_DEBUG "-g -O0")
```

### Масштабирование
- Используйте асинхронные операции
- Реализуйте пулинг потоков
- Добавьте кэширование
- Используйте connection pooling для БД

## 📚 Дополнительные ресурсы

- **Boost.Asio**: https://www.boost.org/doc/libs/release/libs/asio/
- **nlohmann/json**: https://github.com/nlohmann/json
- **C++ REST SDK**: https://github.com/microsoft/cpprestsdk
- **Crow Framework**: https://github.com/CrowCpp/Crow

## 📄 Лицензия

MIT

## 👥 Поддержка

Если есть вопросы:
- GitHub Issues: https://github.com/3134564385nek-create/fullstack-app/issues
- Email: 3134564385nek@gmail.com
