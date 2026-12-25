// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797f40 as the cleanup routine)
// sub_1400a07f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797f40) (tail call)
extern "C" void sub_141797f40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a07f0() { return crt_atexit((void*)sub_141797f40); }
