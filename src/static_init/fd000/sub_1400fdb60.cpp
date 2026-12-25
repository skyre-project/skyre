// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_1433d3730  // src: GUESS (confidence: high) (only registers sub_1417c02e0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 1433d3730; no other use in our code)
// sub_1400fdb60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c02e0) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_c02e0();  // 1417c02e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fdb60() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_c02e0); }
