// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f6380 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b7fc0) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_b7fc0();  // 1417b7fc0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f6380() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_b7fc0); }
