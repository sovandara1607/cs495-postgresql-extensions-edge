# CS495 Midterm — Topic 2: PostgreSQL as an Extension & PostgreSQL at the Edge

Study materials, presentation slides, and a live browser WebAssembly workbench for **CS495 Topic 2**.

## Repository Contents

- [`02-postgresql-extensions-and-edge.md`](./02-postgresql-extensions-and-edge.md) — Comprehensive study guide covering PostgreSQL extensibility internals (`Hooks`, `FDWs`, `Index AM`, `Table AM`, `Background Workers`, `pgrx`, `pg_tle`) and edge architectures (`Neon`, `Cloudflare Hyperdrive`, `Fly.io`, `pgEdge Spock`, `PGlite + ElectricSQL`, `Google Cloud AlloyDB Omni`), with official references.
- [`02-simplified-cheatsheet-3person.md`](./02-simplified-cheatsheet-3person.md) — Simplified 3-person presentation split and Q&A guide.
- [`02-postgresql-extensions-and-edge.pptx`](./02-postgresql-extensions-and-edge.pptx) — Presentation slide deck.
- [`demo/`](./demo/README.md) — Offline-capable **PostgreSQL WASM & Extension Workbench** (`PGlite` + `pg_trgm`, `citext`, `pgcrypto`, `pgvector`, `EXPLAIN ANALYZE`, 50-query benchmark, IndexedDB WAL durability) plus [`demo/c-extension-example/`](./demo/c-extension-example/README.md) (`PGXS` reference).

## Quick Start (Live WASM Demo)

```bash
cd demo
npm install
npm start
```

Open **http://localhost:4950** in your browser.
