// name: ReleaseStaticFixedString_AtExit  // src: GUESS (confidence: medium) (atexit thunk passing static DAT_1433d3850 to one callee, which releases the BSFixedString)
// sub_1417c05e0 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d3850.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d3850[];
extern "C" void sub_1417c05e0() { BSFixedString_Release(DAT_1433d3850); }
