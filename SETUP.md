# 🛠️ Инструкция по установке на Windows

## 📋 Требования

- **ОС**: Windows 10 или выше
- **RAM**: 4GB минимум
- **Место на диске**: 5GB для всех инструментов

## ✅ Шаг 1: Установить Java JDK 17+

### Скачать
1. Перейдите на https://www.oracle.com/java/technologies/downloads/
2. Скачайте **JDK 17** или выше (Windows x64)
3. Запустите установщик

### Проверить установку
```bash
java -version
javac -version
```

### Установить переменную окружения
1. Откройте `Переменные окружения` (Win+R → `sysdm.cpl`)
2. Нажмите `Переменные окружения`
3. Добавьте `JAVA_HOME` с путем к JDK (например: `C:\Program Files\Java\jdk-17`)
4. Добавьте в `PATH`: `%JAVA_HOME%\bin`

## ✅ Шаг 2: Установить Apache Maven

### Скачать
1. Перейдите на https://maven.apache.org/download.cgi
2. Скачайте `apache-maven-3.9.x` (Binary zip archive)
3. Распакуйте в `C:\Program Files\apache-maven-3.9.x`

### Установить переменную окружения
1. Добавьте `M2_HOME`: `C:\Program Files\apache-maven-3.9.x`
2. Добавьте в `PATH`: `%M2_HOME%\bin`

### Проверить установку
```bash
mvn -version
```

## ✅ Шаг 3: Установить MySQL Server

### Скачать
1. Перейдите на https://dev.mysql.com/downloads/mysql/
2. Скачайте **MySQL Community Server 8.0** (Windows (x86, 64-bit), ZIP Archive)
3. Распакуйте в `C:\mysql-8.0`

### Инициализировать БД
```bash
cd C:\mysql-8.0\bin

# Инициализировать данные
mysqld --initialize-insecure --user=mysql

# Установить как сервис Windows
mysqld --install MySQL80

# Запустить сервис
net start MySQL80
```

### Установить пароль
```bash
mysql -u root

# В консоли MySQL:
ALTER USER 'root'@'localhost' IDENTIFIED BY 'your_password';
FLUSH PRIVILEGES;
EXIT;
```

### Проверить подключение
```bash
mysql -u root -p
# Введите пароль
SHOW DATABASES;
EXIT;
```

## ✅ Шаг 4: Установить CMake

### Скачать
1. Перейдите на https://cmake.org/download/
2. Скачайте **CMake 3.27+** (Windows x64 Installer)
3. Запустите установщик
4. **Важно**: При установке выберите "Add CMake to system PATH"

### Проверить установку
```bash
cmake --version
```

## ✅ Шаг 5: Установить Visual Studio Build Tools

### Скачать
1. Перейдите на https://visualstudio.microsoft.com/downloads/
2. Скачайте **Visual Studio Build Tools for Visual Studio 2022**
3. Запустите установщик

### Выбрать компоненты
- ☑️ **Desktop development with C++**
- ☑️ **CMake tools for Windows**
- ☑️ **Windows 11 SDK** (или актуальная версия)

### Проверить установку
```bash
# Откройте "Developer Command Prompt for VS 2022"
cl.exe
```

## ✅ Шаг 6: Установить Git

### Скачать
1. Перейдите на https://git-scm.com/download/win
2. Скачайте и установите Git
3. Используйте параметры по умолчанию

### Проверить установку
```bash
git --version
```

## 🚀 Шаг 7: Клонировать проект

```bash
git clone https://github.com/3134564385nek-create/fullstack-app.git
cd fullstack-app
```

## 📊 Шаг 8: Инициализировать БД

```bash
# Убедитесь, что MySQL запущена
net start MySQL80

# Создайте базу данных
mysql -u root -p
```

В консоли MySQL:
```sql
CREATE DATABASE fullstack_app DEFAULT CHARACTER SET utf8mb4 COLLATE utf8mb4_unicode_ci;
USE fullstack_app;
SOURCE database/schema.sql;
SOURCE database/init.sql;
SHOW TABLES;
EXIT;
```

## 🔧 Шаг 9: Конфигурация Frontend

### Отредактировать credentials

```bash
# Откройте файл
frontend/src/main/resources/application.properties
```

Установите ваш MySQL пароль:
```properties
spring.datasource.password=your_password
```

## ▶️ Шаг 10: Запуск приложения

### Запустить Backend

```bash
cd backend
mkdir build
cd build

# Создать Visual Studio проект
cmake .. -G "Visual Studio 17 2022"

# Компилировать
cmake --build . --config Release

# Запустить
.\Release\server.exe
```

Вы должны увидеть:
```
Server started on port 8080
Listening for connections...
```

### Запустить Frontend (новое окно CMD)

```bash
cd frontend
mvn clean install
mvn spring-boot:run
```

Вы должны увидеть:
```
. . .
Tomcat started on port(s): 8081
```

### Открыть в браузере

```
http://localhost:8081
```

## 🌐 Адреса сервисов

| Сервис | URL | Назначение |
|--------|-----|----------|
| Frontend | http://localhost:8081 | Веб-интерфейс |
| Backend API | http://localhost:8080/api | REST API |
| MySQL | localhost:3306 | База данных |

## 🔍 Проверка работы

### Проверить Backend
```bash
curl http://localhost:8080/api/health
```

Ожидаемый ответ:
```json
{"status":"OK","message":"Server is running"}
```

### Проверить Frontend
Откройте http://localhost:8081 в браузере

### Проверить БД
```bash
mysql -u root -p fullstack_app
SELECT COUNT(*) FROM users;
EXIT;
```

## 📝 Переменные окружения (опционально)

Создайте файл `backend/.env`:
```
DB_HOST=localhost
DB_PORT=3306
DB_USER=root
DB_PASSWORD=your_password
DB_NAME=fullstack_app
BACKEND_PORT=8080
```

## 🐛 Решение проблем

### Ошибка: "MySQL server has gone away"
```bash
# Проверьте, запущена ли MySQL
net start MySQL80
```

### Ошибка: "Port 8080 already in use"
```bash
# Найдите процесс, использующий порт
netstat -ano | findstr :8080

# Убейте процесс (замените PID)
taskkill /PID <PID> /F
```

### Ошибка: "cmake: command not found"
```bash
# Перезагрузите систему после установки CMake
# Или добавьте в PATH вручную
```

### Ошибка: "Java not found"
```bash
# Проверьте переменную JAVA_HOME
echo %JAVA_HOME%

# Перезагрузите CMD
```

### Ошибка компиляции C++
```bash
# Используйте Developer Command Prompt for VS 2022
# Или укажите правильный генератор CMake
cmake .. -G "Visual Studio 17 2022"
```

## ✅ Чек-лист установки

- [ ] Java JDK 17+ установлен
- [ ] Maven установлен
- [ ] MySQL установлена и запущена
- [ ] CMake установлен
- [ ] Visual Studio Build Tools установлены
- [ ] Git установлен
- [ ] Проект клонирован
- [ ] База данных инициализирована
- [ ] application.properties отредактирован
- [ ] Backend компилируется
- [ ] Frontend запускается
- [ ] Все сервисы доступны

## 🎉 Готово!

Приложение готово к использованию!

**Контакты:**
- GitHub: https://github.com/3134564385nek-create
- Email: 3134564385nek@gmail.com
