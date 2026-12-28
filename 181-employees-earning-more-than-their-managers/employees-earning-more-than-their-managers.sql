# Write your MySQL query statement below
Select e.name as Employee
from Employee e join Employee m
on e.managerID = m.id and e.salary > m.salary