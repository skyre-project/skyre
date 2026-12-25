// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359550  // src: GUESS (confidence: high) (only registers sub_1417baba0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359550; no other use in our code)
// sub_1400f9aa0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baba0) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_baba0();  // 1417baba0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9aa0() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_baba0); }
