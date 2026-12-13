EXTENSION = my_ext
DATA = my_ext--1.0.sql
MODULE_big = my_ext
OBJS = my_ext.o

PG_CONFIG ?= pg_config
PGXS := $(shell $(PG_CONFIG) --pgxs)
include $(PGXS)
