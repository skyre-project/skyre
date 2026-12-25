// name: StaticInit_AtExit_ImageSpaceEffectHDR_ReleaseRefCountedSlot_1420d7608  // src: GUESS (confidence: high) (only registers sub_1417c37a0 for exit, which calls ReleaseRefCountedSlot; the global at 1420d7608; used by UpdateCrosshairTarget sub_14152e220)
// sub_140103cf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c37a0) (tail call)
extern "C" void sub_1417c37a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140103cf0() { return crt_atexit((void*)sub_1417c37a0); }
