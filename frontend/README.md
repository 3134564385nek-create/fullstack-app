# 🎨 Frontend (Spring Boot Web Application)

**Java Spring Boot веб-приложение с Thymeleaf**

## 📋 Требования

- **Java**: JDK 17 или выше
- **Maven**: 3.8 или выше
- **Spring Boot**: 3.1.x
- **MySQL**: 8.0+

## 📁 Структура проекта

```
frontend/
├── src/
│   ├── main/
│   │   ├── java/com/fullstack/
│   │   │   ├── controller/    # Controllers
│   │   │   ├── service/       # Business logic
│   │   │   ├── repository/    # Data access
│   │   │   ├── entity/        # Entity classes
│   │   │   ├── dto/           # Data Transfer Objects
│   │   │   └── Application.java
│   │   └── resources/
│   │       ├── application.properties
│   │       ├── templates/     # Thymeleaf templates
│   │       └── static/        # CSS, JS, images
│   └── test/                  # Tests
├── pom.xml
└── README.md
```

## 🚀 Запуск на Windows

### 1. Инсталляция зависимостей
```bash
mvn clean install
```

### 2. Конфигурация БД

Отредактируйте `src/main/resources/application.properties`:

```properties
spring.datasource.url=jdbc:mysql://localhost:3306/fullstack_app
spring.datasource.username=root
spring.datasource.password=YOUR_PASSWORD
```

### 3. Запуск приложения
```bash
mvn spring-boot:run
```

Или используйте IDE:
- **IntelliJ IDEA**: Right-click на `Application.java` → Run
- **Eclipse**: Right-click → Run As → Java Application
- **VS Code**: Используйте Extension Pack for Java

### 4. Открыть в браузере
```
http://localhost:8081
```

## 🏗️ Структура кода

### Entity (Сущности)
```java
@Entity
@Table(name = "users")
public class User {
    @Id
    @GeneratedValue(strategy = GenerationType.IDENTITY)
    private Integer id;
    private String username;
    private String email;
    // ...
}
```

### Repository (Доступ к данным)
```java
@Repository
public interface UserRepository extends JpaRepository<User, Integer> {
    Optional<User> findByUsername(String username);
    List<User> findByIsActive(boolean isActive);
}
```

### Service (Бизнес-логика)
```java
@Service
public class UserService {
    @Autowired
    private UserRepository userRepository;
    
    public List<User> getAllUsers() {
        return userRepository.findAll();
    }
}
```

### Controller (Контроллеры)
```java
@RestController
@RequestMapping("/api/users")
public class UserController {
    @Autowired
    private UserService userService;
    
    @GetMapping
    public List<User> getAllUsers() {
        return userService.getAllUsers();
    }
}
```

## 📊 API Endpoints

### Users
```
GET    /api/users              # Получить всех пользователей
GET    /api/users/{id}         # Получить пользователя
POST   /api/users              # Создать пользователя
PUT    /api/users/{id}         # Обновить пользователя
DELETE /api/users/{id}         # Удалить пользователя
```

### Projects
```
GET    /api/projects           # Получить проекты
GET    /api/projects/{id}      # Получить проект
POST   /api/projects           # Создать проект
PUT    /api/projects/{id}      # Обновить проект
DELETE /api/projects/{id}      # Удалить проект
```

### Tasks
```
GET    /api/tasks              # Получить задачи
GET    /api/tasks/{id}         # Получить задачу
POST   /api/tasks              # Создать задачу
PUT    /api/tasks/{id}         # Обновить задачу
DELETE /api/tasks/{id}         # Удалить задачу
```

## 🔐 Аутентификация

### Login
```bash
curl -X POST http://localhost:8081/api/auth/login \
  -H "Content-Type: application/json" \
  -d '{"username":"john_doe","password":"password123"}'
```

Ответ:
```json
{
  "token": "eyJhbGciOiJIUzI1NiIsInR5cCI6IkpXVCJ9...",
  "type": "Bearer",
  "expiresIn": 86400
}
```

### Использование токена
```bash
curl -H "Authorization: Bearer YOUR_TOKEN" \
  http://localhost:8081/api/users
```

## 📝 Примеры запросов

### Создать пользователя
```bash
curl -X POST http://localhost:8081/api/users \
  -H "Content-Type: application/json" \
  -d '{
    "username": "newuser",
    "email": "newuser@example.com",
    "password": "password123",
    "fullName": "New User"
  }'
```

### Получить пользователя
```bash
curl http://localhost:8081/api/users/1
```

### Обновить пользователя
```bash
curl -X PUT http://localhost:8081/api/users/1 \
  -H "Content-Type: application/json" \
  -d '{
    "email": "newemail@example.com",
    "fullName": "Updated Name"
  }'
```

### Удалить пользователя
```bash
curl -X DELETE http://localhost:8081/api/users/1
```

## 🧪 Тестирование

### Запуск тестов
```bash
mvn test
```

### Пример теста
```java
@SpringBootTest
public class UserServiceTest {
    @Autowired
    private UserService userService;
    
    @Test
    public void testGetAllUsers() {
        List<User> users = userService.getAllUsers();
        assertNotNull(users);
    }
}
```

## 📚 Templating (Thymeleaf)

### Пример шаблона
```html
<!DOCTYPE html>
<html xmlns:th="http://www.thymeleaf.org">
<head>
    <title>Users</title>
</head>
<body>
    <h1>Users List</h1>
    <table>
        <tr th:each="user : ${users}">
            <td th:text="${user.username}"></td>
            <td th:text="${user.email}"></td>
        </tr>
    </table>
</body>
</html>
```

## 🎨 Frontend Resources

Статические файлы находятся в `src/main/resources/static/`:

```
static/
├── css/
│   └── style.css
├── js/
│   └── main.js
└── images/
    └── logo.png
```

## 📊 Мониторинг и логирование

### Просмотр логов
```bash
# В файле
tail -f logs/application.log

# В консоли
# Установите уровень логирования в application.properties
logging.level.com.fullstack=DEBUG
```

## 🔧 Конфигурирование

### Профили
```bash
# Development
mvn spring-boot:run -Dspring-boot.run.arguments='--spring.profiles.active=dev'

# Production
mvn spring-boot:run -Dspring-boot.run.arguments='--spring.profiles.active=prod'
```

### application-dev.properties
```properties
spring.jpa.hibernate.ddl-auto=create-drop
spring.jpa.show-sql=true
logging.level.root=DEBUG
```

### application-prod.properties
```properties
spring.jpa.hibernate.ddl-auto=validate
spring.jpa.show-sql=false
logging.level.root=INFO
```

## 🐛 Решение проблем

### Ошибка подключения к БД
```
Com.mysql.cj.jdbc.exceptions.CommunicationsException: Communications link failure
```

Чек-лист:
- [ ] MySQL сервер запущен
- [ ] Правильный хост и порт
- [ ] Правильное имя пользователя и пароль
- [ ] База данных существует

### Port 8081 уже используется
```bash
# Найдите процесс
netstat -ano | findstr :8081

# Убейте процесс
taskkill /PID <PID> /F

# Или измените порт в application.properties
server.port=8082
```

### Maven не найден
```bash
# Проверьте JAVA_HOME
echo %JAVA_HOME%

# Добавьте Maven в PATH
set PATH=%PATH%;C:\apache-maven-3.9.x\bin
```

## 📈 Оптимизация

### Кэширование
```java
@Cacheable("users")
public List<User> getAllUsers() {
    return userRepository.findAll();
}
```

### Пагинация
```java
public Page<User> getAllUsers(Pageable pageable) {
    return userRepository.findAll(pageable);
}

// Использование
// /api/users?page=0&size=10&sort=id,desc
```

## 📚 Дополнительные ресурсы

- **Spring Boot Docs**: https://spring.io/projects/spring-boot
- **Spring Data JPA**: https://spring.io/projects/spring-data-jpa
- **Thymeleaf**: https://www.thymeleaf.org
- **MySQL Connector**: https://dev.mysql.com/downloads/connector/j/

## 📄 Лицензия

MIT

## 👥 Поддержка

Если есть вопросы:
- GitHub Issues: https://github.com/3134564385nek-create/fullstack-app/issues
- Email: 3134564385nek@gmail.com
