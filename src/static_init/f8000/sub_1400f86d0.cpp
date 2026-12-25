// name: StaticInit_AtExit_ReleaseGlobalRefCounted_143358f90  // src: GUESS (confidence: high) (only registers sub_1417b8ee0 for exit, which is ReleaseGlobalRefCounted; the global at 143358f90; no other use in our code)
// sub_1400f86d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8ee0) (tail call)
extern "C" void ReleaseGlobalRefCounted_b8ee0();  // 1417b8ee0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f86d0() { return crt_atexit((void*)ReleaseGlobalRefCounted_b8ee0); }
