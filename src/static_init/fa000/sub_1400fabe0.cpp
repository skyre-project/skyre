// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser that only tail-calls atexit with one function pointer)
// sub_1400fabe0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc3b0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc3b0();  // 1417bc3b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fabe0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc3b0); }
