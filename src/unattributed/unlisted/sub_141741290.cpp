// name: AtExit_BSFixedString_1421a3cb0  // src: GUESS (confidence: high) (exit handler: releases a global BSFixedString)
// sub_141741290 -- atexit thunk (no function head in the PDATA): releases the static BSFixedString DAT_1421a3cb0.
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" char DAT_1421a3cb0[];
extern "C" void sub_141741290() { BSFixedString_Release(DAT_1421a3cb0); }
