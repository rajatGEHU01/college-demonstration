CREATE TABLE students (
    id INT PRIMARY KEY,
    name VARCHAR(100),
    department VARCHAR(50),
    marks INT
);

INSERT INTO students VALUES
(1, 'John', 'CSE', 85),
(2, 'David', 'ECE', 75),
(3, 'Sarah', 'CSE', 90);

-- SQL003 - LOW: Unnecessary column selection
SELECT * FROM students;

-- SQL002 - HIGH: Updates every student
UPDATE students SET marks = 0;

-- SQL001 - HIGH: Deletes every student
DELETE FROM students;

-- SQL009 - HIGH: Always-true condition
DELETE FROM students WHERE 1 = 1;

-- Original query
SELECT name, marks FROM students
WHERE department = 'CSE';

-- SQL008 - MEDIUM: Repeated query
SELECT name, marks FROM students
WHERE department = 'CSE';

-- SQL004 - MEDIUM: Cartesian product
SELECT a.name, b.name
FROM students a CROSS JOIN students b;

-- SQL006 - HIGH: Removes all records
TRUNCATE TABLE students;

-- SQL005 - HIGH: Deletes entire table
DROP TABLE students;
