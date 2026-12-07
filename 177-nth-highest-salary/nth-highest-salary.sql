CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      # Write your MySQL query statement below.
        select(select salary from (select salary, dense_rank() over (order by salary desc) as rnk from Employee) as temp where rnk=N limit 1) as getNthHighestSalary
  );
END