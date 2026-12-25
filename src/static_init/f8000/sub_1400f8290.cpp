// name: StaticInit_AtExit_ReleaseGlobalRefCountedObj_143357fb0  // src: GUESS (confidence: high) (only registers sub_1417b88c0 for exit, which is ReleaseGlobalRefCountedObj; the global at 143357fb0; no other use in our code)
// sub_1400f8290 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b88c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObj_b88c0();  // 1417b88c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8290() { return crt_atexit((void*)ReleaseGlobalRefCountedObj_b88c0); }
