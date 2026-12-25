// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single handler pointer)
// sub_1400fd210 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf6a0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bf6a0();  // 1417bf6a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd210() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bf6a0); }
