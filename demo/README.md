# CS495 Live Demo: PostgreSQL WASM & Extensions

An offline-capable demo running real PostgreSQL compiled to WebAssembly (`@electric-sql/pglite`) with 4 popular extensions (`pg_trgm`, `citext`, `pgcrypto`, `pgvector`), live latency charts, and IndexedDB persistence (`idb://cs495-pg-syslab`).

## Start

```bash
cd /Users/dara/development/CS495/Midterm/demo
npm start
```

Open **http://localhost:4950** in Chrome.

## 3-Tab Presentation Flow

1. **Tab `01 · Extensions (4 Live)`:** Click **`Load All 4 Extensions`** to load and test `pg_trgm` (fuzzy search), `citext` (case-insensitive emails), `pgcrypto` (bcrypt + SHA-256), and `pgvector` (`hnsw`/`ivfflat` + `<->` search) on one clean screen. Toggle **Show SQL** anytime.
2. **Tab `02 · Benchmark Charts`:** Auto-runs the **50-Query Benchmark** and draws the 50-run sequential latency chart (`p50` & `p95`) plus the log-scale comparison against the 100–300 ms cross-region handshake baseline.
3. **Tab `03 · Offline & WAL`:** Click **Save Row** to commit to IndexedDB and advance `pg_current_wal_lsn()`, then reload or enable Chrome DevTools → **Network** → **Offline** to prove local durability.
