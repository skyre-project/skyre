// name: StaticInit_AtExit_StaticCleanup_ReleaseGlobalRefCounted_1433594d0  // src: GUESS (confidence: high) (only registers sub_1417ba920 for exit, which is StaticCleanup_ReleaseGlobalRefCounted; the global at 1433594d0; no other use in our code)
// sub_1400f98e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba920) (tail call)
extern "C" void sub_1417ba920();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f98e0() { return crt_atexit((void*)sub_1417ba920); }
