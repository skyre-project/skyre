// dtor_141741290 -- atexit destructor of sub_1401f2a60's function-local static BSFixedString DAT_1421a3cb0.
extern "C" char DAT_1421a3cb0[];
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void dtor_141741290(void) { BSFixedString_Release(DAT_1421a3cb0); }
