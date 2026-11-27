# Lock-Free Ring Buffer (`C++20` + `Go`)

Zero-dependency systems concurrency repository featuring an atomic acquire/release SPSC ring buffer in modern C++20 and a bounded worker-pool pipeline in Go.

## Quickstart
```bash
g++ -std=c++20 -O2 -pthread tests/ring_buffer_test.cpp -o ring_test && ./ring_test
go test ./go/...
```
