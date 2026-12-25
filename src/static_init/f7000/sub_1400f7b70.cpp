// name: StaticInit_Nothing_1400f7b70  // src: GUESS (confidence: high) (an initialiser that only returns 0)
// sub_1400f7b70 -- .CRT$XCU static initialiser of a Bethesda.net library global
// Bethesda.net stub: retail: sub_14128a990(&DAT_143356368) stores the library's default allocator hook pair
// {sub_14128aa10, 0}. This leaves DAT_143356368 zero; it is read only by library code (sub_141471400/sub_141471410,
// the lazily registered sub_1417b8780/sub_1417b8960), none of which can run.
extern "C" void* sub_1400f7b70() {
    return 0;
}
