// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359a18  // src: GUESS (confidence: high) (only registers sub_1417bc360 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359a18; no other use in our code)
// sub_1400fab80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc360) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_bc360();  // 1417bc360
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fab80() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_bc360); }
