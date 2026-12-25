// name: StaticInit_AtExit_ReleaseGlobalSharedControlBlock_143357fe8  // src: GUESS (confidence: high) (only registers sub_1417b8b10 for exit, which is ReleaseGlobalSharedControlBlock; the global at 143357fe8; no other use in our code)
// sub_1400f83b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8b10) (tail call)
extern "C" void ReleaseGlobalSharedControlBlock_b8b10();  // 1417b8b10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f83b0() { return crt_atexit((void*)ReleaseGlobalSharedControlBlock_b8b10); }
