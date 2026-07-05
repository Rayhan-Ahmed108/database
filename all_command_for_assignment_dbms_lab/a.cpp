/*
Basic Retrieval Queries

b)Find names of all persons living in Rajshahi:
command : SELECT name FROM person WHERE address = 'Rajshahi';

c) Models sold (manufactured) in 2013:
command : SELECT model FROM car WHERE year = 2013;

d)Drivers where damage amount is between 10,000 and 15,000:
command : SELECT driver FROM accident WHERE d_amount BETWEEN 10000 AND 15000;

e)National IDs of persons who own an 'Axio':
command : SELECT nid FROM owns NATURAL JOIN car WHERE model = 'Axio';

f)Name and address of persons who own an 'Alto':
command : SELECT name, address FROM person NATURAL JOIN owns NATURAL JOIN car WHERE model = 'Alto';

g)Driver involved in the accident on 20/12/2011:
command : SELECT driver FROM accident WHERE date = '20/12/2011';

h)Owner of the car with license 12-4000:
command : SELECT name FROM person NATURAL JOIN owns WHERE license = '12-4000';

i)Owner of the car whose driver is Arif:
command : SELECT DISTINCT name FROM person NATURAL JOIN owns NATURAL JOIN log WHERE driver = 'Arif';

j)Car involved in accident by 19/09/2015:
command : SELECT license FROM log WHERE date = '19/09/2015';

k)Number of accidents involving cars belonging to Arif:
command : SELECT COUNT(*) FROM accident NATURAL JOIN log NATURAL JOIN owns NATURAL JOIN person WHERE person.name = 'Arif';

l)Dates of accidents involving cars belonging to Arif:
command : SELECT date FROM accident NATURAL JOIN log NATURAL JOIN owns NATURAL JOIN person WHERE person.name = 'Arif';

m)Update Arif’s address to Natore:
command : UPDATE person SET address = 'Natore' WHERE name = 'Arif';
*/