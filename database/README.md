# 💾 Database (MySQL)

MySQL база данных для fullstack приложения.

## 📋 Структура базы данных

### Таблицы

#### 1. **users** - Таблица пользователей
```sql
id              - PRIMARY KEY AUTO_INCREMENT
username        - VARCHAR(50) UNIQUE
email           - VARCHAR(100) UNIQUE
password_hash   - VARCHAR(255)
full_name       - VARCHAR(100)
is_active       - BOOLEAN DEFAULT TRUE
created_at      - TIMESTAMP
updated_at      - TIMESTAMP
```

#### 2. **projects** - Таблица проектов
```sql
id              - PRIMARY KEY AUTO_INCREMENT
user_id         - FOREIGN KEY (users.id)
name            - VARCHAR(100)
description     - TEXT
status          - ENUM('active', 'archived', 'completed')
created_at      - TIMESTAMP
updated_at      - TIMESTAMP
```

#### 3. **tasks** - Таблица задач
```sql
id              - PRIMARY KEY AUTO_INCREMENT
project_id      - FOREIGN KEY (projects.id)
title           - VARCHAR(200)
description     - TEXT
status          - ENUM('todo', 'in_progress', 'done')
priority        - ENUM('low', 'medium', 'high')
due_date        - DATE
created_at      - TIMESTAMP
updated_at      - TIMESTAMP
```

#### 4. **logs** - Таблица логирования
```sql
id              - PRIMARY KEY AUTO_INCREMENT
user_id         - FOREIGN KEY (users.id)
action          - VARCHAR(100)
description     - TEXT
ip_address      - VARCHAR(50)
created_at      - TIMESTAMP
```

#### 5. **api_tokens** - Таблица API токенов
```sql
id              - PRIMARY KEY AUTO_INCREMENT
user_id         - FOREIGN KEY (users.id)
token_hash      - VARCHAR(255) UNIQUE
expires_at      - TIMESTAMP
created_at      - TIMESTAMP
```

## 🚀 Инструкции по установке

### 1. Создание базы данных
```bash
mysql -u root -p
```

```sql
CREATE DATABASE fullstack_app DEFAULT CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci;
USE fullstack_app;
```

### 2. Загрузка схемы
```bash
mysql -u root -p fullstack_app < schema.sql
```

### 3. Загрузка тестовых данных
```bash
mysql -u root -p fullstack_app < init.sql
```

### 4. Проверка
```sql
SHOW TABLES;
SELECT * FROM users;
SELECT COUNT(*) FROM projects;
SELECT COUNT(*) FROM tasks;
```

## 📊 Примеры запросов

### Получить всех пользователей
```sql
SELECT * FROM users WHERE is_active = TRUE;
```

### Получить проекты пользователя
```sql
SELECT p.* FROM projects p
WHERE p.user_id = 1 AND p.status = 'active';
```

### Получить задачи проекта
```sql
SELECT t.* FROM tasks t
WHERE t.project_id = 1
ORDER BY t.priority DESC, t.due_date ASC;
```

### Получить активные задачи
```sql
SELECT t.* FROM tasks t
JOIN projects p ON t.project_id = p.id
WHERE p.user_id = 1 AND t.status != 'done'
ORDER BY t.priority DESC;
```

### Обновить статус задачи
```sql
UPDATE tasks SET status = 'done' WHERE id = 1;
```

### Получить логи пользователя
```sql
SELECT * FROM logs WHERE user_id = 1 ORDER BY created_at DESC;
```

## 🔄 Резервное копирование и восстановление

### Создание резервной копии
```bash
mysqldump -u root -p fullstack_app > backup.sql
```

### Восстановление из ��езервной копии
```bash
mysql -u root -p fullstack_app < backup.sql
```

## 🔧 Оптимизация

### Просмотр индексов
```sql
SHOW INDEX FROM users;
SHOW INDEX FROM projects;
SHOW INDEX FROM tasks;
```

### Анализ таблицы
```sql
ANALYZE TABLE users;
ANALYZE TABLE projects;
ANALYZE TABLE tasks;
```

### Оптимизация таблиц
```sql
OPTIMIZE TABLE users;
OPTIMIZE TABLE projects;
OPTIMIZE TABLE tasks;
```

## 🔍 Информация о базе данных

### Размер базы данных
```sql
SELECT 
    table_name,
    ROUND(((data_length + index_length) / 1024 / 1024), 2) AS size_mb
FROM information_schema.tables
WHERE table_schema = 'fullstack_app'
ORDER BY size_mb DESC;
```

### Количество записей в таблицах
```sql
SELECT table_name, table_rows
FROM information_schema.tables
WHERE table_schema = 'fullstack_app';
```

## 🐛 Решение проблем

### Проблема: "Access denied for user 'root'"
```bash
mysql -u root
# Или если установлен пароль
mysql -u root -p
```

### Проблема: "Can't connect to MySQL server"
```bash
# Проверьте, что MySQL сервер запущен
# Windows:
sc query MySQL80

# Если не запущена, запустите сервис:
net start MySQL80
```

### Проблема: "Database already exists"
```sql
DROP DATABASE fullstack_app;
CREATE DATABASE fullstack_app;
```

## 📈 Мониторинг

### Просмотр активных процессов
```sql
SHOW PROCESSLIST;
```

### Просмотр статуса сервера
```sql
SHOW STATUS;
```

### Просмотр переменных
```sql
SHOW VARIABLES LIKE '%port%';
```

## ✅ Чек-лист

- [ ] MySQL сервер установлен
- [ ] MySQL сервис запущен
- [ ] База `fullstack_app` создана
- [ ] Схема загружена из `schema.sql`
- [ ] Тестовые данные загружены из `init.sql`
- [ ] Подключение проверено
- [ ] Пароль root установлен в конфигах приложения

---

**Параметры подключения:**
- **Host**: localhost
- **Port**: 3306
- **Username**: root
- **Password**: ваш_пароль
- **Database**: fullstack_app

**Строка подключения для Java:**
```
jdbc:mysql://localhost:3306/fullstack_app?useSSL=false&serverTimezone=UTC
```

**Строка подключения для C++:**
```cpp
const std::string DB_HOST = "localhost";
const int DB_PORT = 3306;
const std::string DB_USER = "root";
const std::string DB_PASSWORD = "your_password";
const std::string DB_NAME = "fullstack_app";
```
