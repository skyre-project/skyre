// 3 short functions of the original that only call another function, written out mechanically.

extern "C" char DAT_143699c00[];
extern "C" char DAT_143699e50[];
extern "C" char DAT_14369a1d8[];
extern "C" void sub_140eb1100();
extern "C" void sub_14159f0e0();
extern "C" void sub_1415a6d30();

extern "C" void sub_1417c7430() { ((void(*)(void*))sub_14159f0e0)(DAT_143699c00); }
extern "C" void sub_1417c7450() { ((void(*)(void*))sub_140eb1100)(DAT_143699e50); }
extern "C" void sub_1417c74dc() { ((void(*)(void*))sub_1415a6d30)(DAT_14369a1d8); }
