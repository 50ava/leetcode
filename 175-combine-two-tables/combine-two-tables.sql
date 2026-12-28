# Write your MySQL query statement below
Select firstName, lastName, city, state
from person p
left join address a
on p.personID = a.personID;