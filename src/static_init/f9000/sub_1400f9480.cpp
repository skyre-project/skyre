// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359390  // src: GUESS (confidence: high) (only registers sub_1417ba2e0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359390; no other use in our code)
// sub_1400f9480 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba2e0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba2e0();  // 1417ba2e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9480() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba2e0); }
