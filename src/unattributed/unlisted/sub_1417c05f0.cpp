// name: ReleaseStaticBSFixedString  // src: GUESS (confidence: medium) (atexit thunk passes static DAT_1433d3820 to sub_140eb1100, a BSFixedString release)
// sub_1417c05f0 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d3820.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d3820[];
extern "C" void sub_1417c05f0() { BSFixedString_Release(DAT_1433d3820); }
