// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f9be0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bad30) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalRefObj_bad30();  // 1417bad30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9be0() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalRefObj_bad30); }
