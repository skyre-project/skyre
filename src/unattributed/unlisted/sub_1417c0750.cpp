// name: ReleaseStaticBSFixedString_AtExit  // src: GUESS (confidence: medium) (atexit thunk that passes static BSFixedString DAT_1433d3988 to one release/free callee)
// sub_1417c0750 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d3988.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d3988[];
extern "C" void sub_1417c0750() { BSFixedString_Release(DAT_1433d3988); }
