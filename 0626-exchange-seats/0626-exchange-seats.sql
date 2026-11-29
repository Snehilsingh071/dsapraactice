# Write your MySQL query statement below
select 
case 
when id %2 =1 AND id = (select count(*) from seat) then id
when id % 2 = 1 then id + 1
when id % 2 = 0 then id - 1
END AS id,
student
from seat
order by id asc;