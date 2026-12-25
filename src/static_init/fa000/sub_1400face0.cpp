// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single function pointer)
// sub_1400face0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc4f0) (tail call)
extern "C" void ReleaseGlobalRefCountedPtr_bc4f0();  // 1417bc4f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400face0() { return crt_atexit((void*)ReleaseGlobalRefCountedPtr_bc4f0); }
