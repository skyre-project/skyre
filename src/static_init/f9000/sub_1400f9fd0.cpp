// name: StaticInit_AtExit_ReleaseGlobalRefCountedPtr_1433596e0  // src: GUESS (confidence: high) (only registers sub_1417bb2d0 for exit, which is ReleaseGlobalRefCountedPtr; the global at 1433596e0; no other use in our code)
// sub_1400f9fd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb2d0) (tail call)
extern "C" void ReleaseGlobalRefCountedPtr_bb2d0();  // 1417bb2d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9fd0() { return crt_atexit((void*)ReleaseGlobalRefCountedPtr_bb2d0); }
