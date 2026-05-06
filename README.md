# 🚀 Fullstack Application (C++ Backend + MySQL + Spring Boot Frontend)

**Windows | MySQL | Spring Boot | Java | C++**

## 📋 Структура проекта

```
fullstack-app/
├── backend/           # C++ REST API сервер
├── frontend/          # Spring Boot веб-приложение
├── database/          # MySQL схема и скрипты
└── docs/              # Документация
```

## 🎯 Компоненты

### 🔙 Backend (C++)
- **Язык**: C++17
- **Фреймворк**: Beast (асинхронный HTTP сервер)
- **Порт**: 8080
- **API**: REST с JSON

### 💾 Database
- **СУБД**: MySQL 8.0+
- **Порт**: 3306
- **Характер**: Реляционная база
- **Таблицы**: users, projects, tasks, logs, api_tokens

### 🎨 Frontend
- **Язык**: Java
- **Фреймворк**: Spring Boot 3.x
- **Порт**: 8081
- **Интерфейс**: Thymeleaf + Bootstrap

## 🚀 Быстрый старт

### 1. Клонировать репозиторий
```bash
git clone https://github.com/3134564385nek-create/fullstack-app.git
cd fullstack-app
```

### 2. Установить зависимости (см. SETUP.md)
```bash
# Windows
# MySQL, Java JDK 17+, Maven, CMake, Visual Studio Build Tools
```

### 3. Инициализировать БД
```bash
mysql -u root -p
CREATE DATABASE fullstack_app;
mysql -u root -p fullstack_app < database/schema.sql
```

### 4. Запустить Backend
```bash
cd backend
mkdir build && cd build
cmake .. -G "Visual Studio 17 2022"
cmake --build . --config Release
.\Release\server.exe
```

### 5. Запустить Frontend
```bash
cd frontend
mvn spring-boot:run
```

### 6. Открыть в браузере
```
http://localhost:8081
```

## 📚 Документация

- **[SETUP.md](SETUP.md)** - Полная инструкция установки на Windows
- **[backend/README.md](backend/README.md)** - Документация C++ backend
- **[frontend/README.md](frontend/README.md)** - Документация Spring Boot
- **[database/README.md](database/README.md)** - Документация MySQL

## 🌐 API Endpoints

### Users
```
GET    /api/users          - Получить всех пользователей
GET    /api/users/{id}     - Получить пользователя
POST   /api/users          - Создать пользователя
PUT    /api/users/{id}     - Обновить пользователя
DELETE /api/users/{id}     - Удалить пользователя
```

### Projects
```
GET    /api/projects       - Получить проекты
GET    /api/projects/{id}  - Получить проект
POST   /api/projects       - Создать проект
PUT    /api/projects/{id}  - Обновить проект
DELETE /api/projects/{id}  - Удалить проект
```

### Tasks
```
GET    /api/tasks          - Получить задачи
GET    /api/tasks/{id}     - Получить задачу
POST   /api/tasks          - Создать задачу
PUT    /api/tasks/{id}     - Обновить задачу
DELETE /api/tasks/{id}     - Удалить задачу
```

## 🔧 Переменные окружения

Создайте файл `.env` в корне проекта:

```env
# MySQL
DB_HOST=localhost
DB_PORT=3306
DB_USER=root
DB_PASSWORD=your_password
DB_NAME=fullstack_app

# Server
BACKEND_PORT=8080
FRONTEND_PORT=8081

# JWT
JWT_SECRET=your_secret_key
JWT_EXPIRATION=86400
```

## 🐛 Решение проблем

### MySQL не запускается
```bash
# Windows
net start MySQL80
```

### Port 8080/8081 уже используется
```bash
# Измените порт в конфигурации
# backend/include/config.h - const int PORT = 8082;
# frontend/src/main/resources/application.properties - server.port=8082
```

### Ошибка компиляции C++
```bash
# Убедитесь, что установлены:
# - Visual Studio 2022 Build Tools
# - CMake 3.20+
# - Vcpkg (для зависимостей)
```

## 📊 Технические характеристики

| Компонент | Версия | Требования |
|-----------|--------|----------|
| C++ | 17 | Visual Studio 2022 |
| Java | 17+ | OpenJDK или Oracle JDK |
| MySQL | 8.0+ | Community Edition |
| Spring Boot | 3.x | Maven 3.8+ |
| CMake | 3.20+ | Windows |

## 👥 Авторы

- **GitHub**: [@3134564385nek-create](https://github.com/3134564385nek-create)

## 📝 Лицензия

MIT License

## 📞 Поддержка

Если возникли проблемы, создайте Issue в репозитории.
