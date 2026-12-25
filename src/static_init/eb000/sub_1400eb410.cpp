// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with a static-object destructor address)
// sub_1400eb410 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b3f50) (tail call)
extern "C" void sub_1417b3f50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400eb410() { return crt_atexit((void*)sub_1417b3f50); }
