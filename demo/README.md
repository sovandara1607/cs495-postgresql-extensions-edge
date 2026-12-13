# CS495 Live Demo: PostgreSQL WASM & Extension Workbench

An offline-capable workbench running real PostgreSQL compiled to WebAssembly (`@electric-sql/pglite`) with **4 of the most widely used PostgreSQL extensions** (`pg_trgm`, `citext`, `pgcrypto`, `pgvector`) and IndexedDB persistence (`idb://cs495-pg-syslab`)—zero C compilation required.

## 1. Start the Workbench

```bash
cd /Users/dara/development/CS495/Midterm/demo
npm start
```

Open **http://localhost:4950** in Chrome.

## 2. How to Test & Present (No C Compilation Needed)

1. **Before presenting (optional):** Click **Reset** in the top bar so `EXTENSIONS` starts at `0/4 loaded`.
2. **Module `01 · Runtime & pg_am`:** Verify `PG 19.0 WASM` running inside Chrome with zero backend server, and inspect core `pg_am` (`heap`, `btree`, `hash`, `gist`, `gin`, `spgist`, `brin`).
3. **Module `02 · Popular Extensions`:** Click **`Load All 4 Extensions`** (or test each tab one by one):
   * **`pg_trgm` (Fuzzy Search):** Search `"hyperdrv"`—show `ILIKE` returns `false`, while `similarity()` finds `Cloudflare Hyperdrive`.
   * **`citext` (Case-Insensitive):** Compare `'Admin@CS495.EDU'::text` (`false`) vs. `::citext` (`true`) against `'admin@cs495.edu'`.
   * **`pgcrypto` (Hashing):** Hash a password with `crypt(..., gen_salt('bf'))`, verify right vs. wrong password, and compute a `SHA-256` digest.
   * **`pgvector` (Catalog Diff):** See `hnsw` and `ivfflat` newly registered in `pg_am` and `vector` in `pg_type`.
4. **Module `03 · Query Plan & Benchmark`:** Run `<->` vector search, inspect **`Run EXPLAIN ANALYZE`**, and run **`Run 50-Query Benchmark`** (`min / p50 / p95 / max ms` vs. the documented `100–300 ms` cross-region TCP/TLS/auth handshake penalty).
5. **Module `04 · WAL & Offline Durability`:** Commit an `INSERT` (`OrioleDB Table AM`), observe `pg_current_wal_lsn()` advance, then reload or toggle Chrome DevTools → **Network** → **Offline** to prove persisted rows work with zero internet.
6. **Module `05 · SQL Shell` (Q&A):** Run ad-hoc SQL against `pg_extension`, `pg_am`, `pg_type`, or `pg_current_wal_lsn()`.
