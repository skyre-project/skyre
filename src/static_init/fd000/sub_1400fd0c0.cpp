// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a3f8  // src: GUESS (confidence: high) (only registers sub_1417bf4c0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a3f8; no other use in our code)
// sub_1400fd0c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf4c0) (tail call)
extern "C" void sub_1417bf4c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd0c0() { return crt_atexit((void*)sub_1417bf4c0); }
