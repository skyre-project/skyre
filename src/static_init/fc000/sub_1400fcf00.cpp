// name: StaticInit_AtExit_StaticShutdown_ReleaseGlobalRefCounted_14335a378  // src: GUESS (confidence: high) (only registers sub_1417bf240 for exit, which is StaticShutdown_ReleaseGlobalRefCounted; the global at 14335a378; no other use in our code)
// sub_1400fcf00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf240) (tail call)
extern "C" void StaticShutdown_ReleaseGlobalRefCounted();  // 1417bf240
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcf00() { return crt_atexit((void*)StaticShutdown_ReleaseGlobalRefCounted); }
