// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with sub_141797f10 as the destructor)
// sub_1400a07c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797f10) (tail call)
extern "C" void sub_141797f10();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a07c0() { return crt_atexit((void*)sub_141797f10); }
