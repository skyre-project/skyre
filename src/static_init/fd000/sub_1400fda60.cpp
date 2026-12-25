// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_1433d36f0  // src: GUESS (confidence: high) (only registers sub_1417c01a0 for exit, which is ReleaseStaticRefCountedGlobal; the global at 1433d36f0; no other use in our code)
// sub_1400fda60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c01a0) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_c01a0();  // 1417c01a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fda60() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_c01a0); }
