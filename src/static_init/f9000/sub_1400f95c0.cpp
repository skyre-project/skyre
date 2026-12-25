// name: StaticInit_AtExit_Shutdown_ReleaseGlobalRefCounted_143359400  // src: GUESS (confidence: high) (only registers sub_1417ba470 for exit, which is Shutdown_ReleaseGlobalRefCounted; the global at 143359400; no other use in our code)
// sub_1400f95c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba470) (tail call)
extern "C" void Shutdown_ReleaseGlobalRefCounted_ba470();  // 1417ba470
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f95c0() { return crt_atexit((void*)Shutdown_ReleaseGlobalRefCounted_ba470); }
