# CS495 Live Demo: PostgreSQL WASM & Top 3 Extensions

An offline-capable demo running real PostgreSQL compiled to WebAssembly (`@electric-sql/pglite`) with the **top 3 most popular PostgreSQL extensions** (`pg_stat_statements`, `pgvector`, `PostGIS`), live latency charts, and IndexedDB persistence (`idb://cs495-pg-syslab`).

## Start

```bash
cd /Users/dara/development/CS495/Midterm/demo
npm install
npm start
```

Open **http://localhost:4950** in Chrome.

## 3-Tab Presentation Flow

1. **Tab `01 · Top 3 Extensions`:** Click **`Load All 3 Extensions`** to load and run `pg_stat_statements` (query stats), `pgvector` (`hnsw`/`ivfflat` + `<->` search), and `PostGIS` (`ST_Distance` geodesic km from Phnom Penh). Toggle **Show SQL** anytime.
2. **Tab `02 · Benchmark Charts`:** Auto-runs the **50-Query Benchmark** and draws the 50-run sequential latency chart (`p50` & `p95`) plus the log-scale comparison against the 100–300 ms cross-region handshake baseline.
3. **Tab `03 · Offline & WAL`:** Click **Save Row** to commit to IndexedDB and advance `pg_current_wal_lsn()`, then reload or enable Chrome DevTools → **Network** → **Offline** to prove local durability.
