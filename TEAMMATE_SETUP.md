# CS495 Topic 2 — Teammate Setup Guide

## Option A: Zero Install (Hosted on Droplet)

Open **http://188.166.229.25** in Chrome.

> Each browser automatically gets its own isolated in-browser PostgreSQL WASM database (`IndexedDB`), so nothing you click affects anyone else.

---

## Option B: Run Locally on Your Laptop (Mac / Windows / Linux)

### Prerequisites
* **Git** (`git --version`)
* **Node.js 18+** (`node -v`) — install from [nodejs.org](https://nodejs.org/) if missing

### 1. Clone the Repository
```bash
git clone https://github.com/sovandara1607/cs495-postgresql-extensions-edge.git
cd cs495-postgresql-extensions-edge/demo
```

### 2. Install Dependencies
```bash
npm install
```

### 3. Start the Demo Server
```bash
npm start
```

### 4. Open in Chrome
Go to **http://localhost:4950**

*(After `npm install`, everything runs 100% offline—no Docker or cloud database required.)*

---

## How to Use the Demo (3 Simple Tabs)

1. **Tab `01 · Top 3 Extensions`:** Click **`Load All 3 Extensions`** to test the top 3 real-world PostgreSQL extensions on one screen:
   * **`pg_stat_statements`:** Tracks every SQL query's call count and average runtime (`ms`).
   * **`pgvector`:** Adds `hnsw` & `ivfflat` indexes to `pg_am` and runs `<->` vector similarity search.
   * **`PostGIS`:** Calculates real Earth distances (`km`) from Phnom Penh to Bangkok, Singapore, Tokyo, or London using `ST_Distance`.
2. **Tab `02 · Benchmark Charts`:** Opens and draws 2 charts showing 50 local browser queries (**under 1 ms**) vs. **100–300 ms** for a faraway cloud connection.
3. **Tab `03 · Offline & WAL`:** Click **`Save Row`** to store data inside Chrome → refresh the page (or check Chrome DevTools → Network → **Offline**) → your row stays saved and works with zero internet.

---

## Pulling Future Updates
```bash
cd cs495-postgresql-extensions-edge
git pull
cd demo && npm install && npm start
```

---

## Study Materials
* [`02-postgresql-extensions-and-edge.md`](./02-postgresql-extensions-and-edge.md) — Full study guide with official citations
* [`02-simplified-cheatsheet-3person.md`](./02-simplified-cheatsheet-3person.md) — Simplified 3-person presentation split & Q&A prep
* [`02-postgresql-extensions-and-edge.pptx`](./02-postgresql-extensions-and-edge.pptx) — Presentation slides
* [3-Tab Google Doc Member Handbook](https://docs.google.com/document/d/1uJfqO53cg06fju0JfC64WjKx9wdJZIgrOFpoeZMQZf4/edit) *(request/grant access in Google Docs if not yet shared)*
