\echo Use "CREATE EXTENSION my_ext" to load this file. \quit

CREATE FUNCTION add_one(integer)
RETURNS integer
AS 'MODULE_PATHNAME', 'add_one'
LANGUAGE C STRICT;
