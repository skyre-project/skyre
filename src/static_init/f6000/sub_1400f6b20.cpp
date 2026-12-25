// name: BNet_InitDownloadRequestMap  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// sub_1400f6b20 -- .CRT$XCU static initialiser of a Bethesda.net library global
// Bethesda.net stub: retail: DAT_1433516e8 = sub_1412b3b40(&DAT_1433516e8) (allocates the head node of the library's
// std::map of download requests through the library allocator) and atexit(dtor_1417b8370) (frees it via
// sub_1412b3640). This does neither: the map stays null and no exit-time destructor is registered. Its only readers
// are the library functions sub_1412b2d40/sub_1412b2e30/sub_1412b2ef0, reached only through the stubbed
// sub_141257f60/sub_141257f70 and from inside the library.
extern "C" void sub_1400f6b20(void) {
}
