// name: AtexitReleaseStaticBSFixedString  // src: GUESS (confidence: medium) (atexit thunk passing static DAT_1433d3830 to sub_140eb1100 fixed-string release)
// sub_1417c05d0 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d3830.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d3830[];
extern "C" void sub_1417c05d0() { BSFixedString_Release(DAT_1433d3830); }
