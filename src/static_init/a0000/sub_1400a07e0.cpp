// name: StaticInit_RegisterAtexitDtor_a0000  // src: GUESS (confidence: low) (XCU initialiser that only tail-calls atexit with sub_141797f30, so it registers a static destructor)
// sub_1400a07e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797f30) (tail call)
extern "C" void sub_141797f30();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a07e0() { return crt_atexit((void*)sub_141797f30); }
