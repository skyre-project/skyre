// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with a single handler pointer)
// sub_1400f8ae0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9520) (tail call)
extern "C" void ReleaseGlobalRefcountedSingleton();  // 1417b9520
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8ae0() { return crt_atexit((void*)ReleaseGlobalRefcountedSingleton); }
