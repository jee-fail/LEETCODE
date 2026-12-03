SELECT MAX(SALARY) AS SecondHighestSalary
FROM EMPLOYEE 
where salary<(
    select max(salary) from employee
)

