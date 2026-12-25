// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433596f0  // src: GUESS (confidence: high) (only registers sub_1417bb3c0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433596f0; no other use in our code)
// sub_1400fa050 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb3c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb3c0();  // 1417bb3c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa050() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb3c0); }
