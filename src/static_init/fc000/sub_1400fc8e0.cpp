// name: StaticInit_AtExit_ReleaseGlobalRefCounted_14335a1d8  // src: GUESS (confidence: high) (only registers sub_1417bea20 for exit, which is ReleaseGlobalRefCounted; the global at 14335a1d8; no other use in our code)
// sub_1400fc8e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bea20) (tail call)
extern "C" void sub_1417bea20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc8e0() { return crt_atexit((void*)sub_1417bea20); }
