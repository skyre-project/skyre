// name: ReleaseStaticBSFixedString  // src: GUESS (confidence: medium) (atexit thunk passing a static BSFixedString global to a single release/destructor call)
// sub_1417c0600 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d3860.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d3860[];
extern "C" void sub_1417c0600() { BSFixedString_Release(DAT_1433d3860); }
