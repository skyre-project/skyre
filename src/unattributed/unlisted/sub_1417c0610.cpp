// name: ReleaseStaticBSFixedString_atexit  // src: GUESS (confidence: low) (atexit thunk passing static DAT_1433d3840 to sub_140eb1100, a release-like call)
// sub_1417c0610 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d3840.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d3840[];
extern "C" void sub_1417c0610() { BSFixedString_Release(DAT_1433d3840); }
