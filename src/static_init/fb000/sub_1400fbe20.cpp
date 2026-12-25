// name: StaticInit_AtExit_ReleaseGlobalRefCountedPtr_143359ed8  // src: GUESS (confidence: high) (only registers sub_1417bdb20 for exit, which is ReleaseGlobalRefCountedPtr; the global at 143359ed8; no other use in our code)
// sub_1400fbe20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdb20) (tail call)
extern "C" void ReleaseGlobalRefCountedPtr_bdb20();  // 1417bdb20
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbe20() { return crt_atexit((void*)ReleaseGlobalRefCountedPtr_bdb20); }
