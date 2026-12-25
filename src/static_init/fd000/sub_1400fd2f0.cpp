// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with a single global destructor pointer)
// sub_1400fd2f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf7e0) (tail call)
extern "C" void Shutdown_ReleaseGlobalRefCounted_bf7e0();  // 1417bf7e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd2f0() { return crt_atexit((void*)Shutdown_ReleaseGlobalRefCounted_bf7e0); }
