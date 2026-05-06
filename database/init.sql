-- Test data for Fullstack Application

-- Insert test users
INSERT INTO users (username, email, password_hash, full_name) VALUES
('john_doe', 'john@example.com', 'hashed_password_123', 'John Doe'),
('jane_smith', 'jane@example.com', 'hashed_password_456', 'Jane Smith'),
('bob_wilson', 'bob@example.com', 'hashed_password_789', 'Bob Wilson');

-- Insert test projects
INSERT INTO projects (user_id, name, description, status) VALUES
(1, 'Website Redesign', 'Redesign company website', 'active'),
(1, 'Mobile App', 'Develop mobile application', 'in_progress'),
(2, 'API Development', 'Build REST API', 'active'),
(3, 'Data Migration', 'Migrate legacy data', 'completed');

-- Insert test tasks
INSERT INTO tasks (project_id, title, description, status, priority, due_date) VALUES
(1, 'Design mockups', 'Create UI mockups', 'done', 'high', '2026-05-15'),
(1, 'Frontend development', 'Code frontend', 'in_progress', 'high', '2026-06-01'),
(1, 'Backend integration', 'Connect to API', 'todo', 'medium', '2026-06-15'),
(2, 'Setup authentication', 'Implement JWT auth', 'in_progress', 'high', '2026-05-10'),
(2, 'Push notifications', 'Add push notifications', 'todo', 'low', '2026-06-30'),
(3, 'User endpoints', 'Implement user API', 'done', 'high', '2026-05-01'),
(3, 'Project endpoints', 'Implement project API', 'in_progress', 'high', '2026-05-15'),
(4, 'Data cleanup', 'Clean old records', 'done', 'medium', '2026-04-20');

-- Insert test logs
INSERT INTO logs (user_id, action, description, ip_address) VALUES
(1, 'login', 'User logged in', '192.168.1.1'),
(1, 'create_project', 'Created project Website Redesign', '192.168.1.1'),
(2, 'login', 'User logged in', '192.168.1.2'),
(3, 'view_report', 'Viewed project report', '192.168.1.3');
