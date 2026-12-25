// name: EmptyFunction_1417a4c40  // src: GUESS (confidence: high) (does nothing)
// sub_1417a4c40 -- retail bytes: C2 00 00 (ret 0). An empty no-op routine reached via the
// static-dtor/atexit path at process exit; no known callers besides the exit table.
// (Not in functions_all.csv / Ghidra corpus; read from the exe image directly.)
extern "C" void sub_1417a4c40() {}
