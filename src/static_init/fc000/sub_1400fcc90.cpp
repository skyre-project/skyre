// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a2e8  // src: GUESS (confidence: high) (only registers sub_1417beed0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a2e8; no other use in our code)
// sub_1400fcc90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417beed0) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_beed0();  // 1417beed0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcc90() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_beed0); }
