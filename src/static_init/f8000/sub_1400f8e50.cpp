// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_1433591e0  // src: GUESS (confidence: high) (only registers sub_1417b99d0 for exit, which is ReleaseGlobalSharedPtr; the global at 1433591e0; no other use in our code)
// sub_1400f8e50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b99d0) (tail call)
extern "C" void ReleaseGlobalSharedPtr_b99d0();  // 1417b99d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8e50() { return crt_atexit((void*)ReleaseGlobalSharedPtr_b99d0); }
