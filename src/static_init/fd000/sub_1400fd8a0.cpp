// name: StaticInit_Nothing_1400fd8a0  // src: GUESS (confidence: high) (an initialiser that only returns 0)
// sub_1400fd8a0 -- .CRT$XCU static initialiser of a Bethesda.net library global
// Bethesda.net stub: retail: builds the library's memory-pool globals (DAT_14335b660 = vtable 0x141b1e218, the
// {sub_141471400, sub_141471410} allocator pair at DAT_14335b668 via sub_14128a980/sub_14128a960, three pool pointers
// at DAT_1433d3678..3688) and atexit(sub_1417c0050). This does none of it: the pool is only used by library code,
// which never runs. Returns 0 (retail returns atexit's 0).
extern "C" int sub_1400fd8a0() {
    return 0;
}
