// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with the address of sub_1417b94d0)
// sub_1400f8ad0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b94d0) (tail call)
extern "C" void sub_1417b94d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8ad0() { return crt_atexit((void*)sub_1417b94d0); }
