# Minimal C PostgreSQL Extension (`my_ext`)

A clean 4-file reference example for **Person 1** showing how real native PostgreSQL extensions are written, packaged, and loaded via **PGXS**.

## Files
1. `my_ext.c` — C implementation containing:
   - `PG_MODULE_MAGIC;` (version/ABI guard checked when PostgreSQL loads the `.so`)
   - `add_one(integer)` via `PG_FUNCTION_INFO_V1` (SQL-callable C function)
   - `_PG_init()` + `ProcessUtility_hook` chaining (`prev_process_utility` -> `standard_ProcessUtility`)
2. `my_ext.control` — Metadata file telling PostgreSQL the default version, shared library (`$libdir/my_ext`), and schema relocatability.
3. `my_ext--1.0.sql` — DDL script executed when running `CREATE EXTENSION my_ext;`.
4. `Makefile` — Uses **PGXS** (`pg_config --pgxs`) to compile `my_ext.c` into `my_ext.so` and install `.control` and `.sql` files.

## Build & Run (on any machine with PostgreSQL server headers installed)

```bash
make
make install
```

Optional in `postgresql.conf` (needed if activating `_PG_init()` / `ProcessUtility_hook` at server boot):

```ini
shared_preload_libraries = 'my_ext'
```

Inside `psql`:

```sql
CREATE EXTENSION my_ext;
SELECT add_one(41); -- returns 42
```

## Why C (or Rust `pgrx`) Instead of C++?
PostgreSQL's core APIs (`postgres.h`, hooks, Table AM, Index AM, FDWs, Background Workers) are written in **C**, and PostgreSQL reports SQL errors (`elog(ERROR)` / `ereport`) via C `sigsetjmp`/`siglongjmp` stack unwinding—which bypasses C++ RAII destructors unless carefully isolated behind `extern "C"` boundaries.
