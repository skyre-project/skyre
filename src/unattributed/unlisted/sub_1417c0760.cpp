// name: FixedString_empty_state_AtExit  // src: EXE (registered with atexit by sub_1400fe3c0 for the BSFixedString at 1433d39a0, "<empty state>")
// sub_1417c0760 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1433d39a0.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1433d39a0[];
extern "C" void sub_1417c0760() { BSFixedString_Release(DAT_1433d39a0); }
