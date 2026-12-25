// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797e80 as the handler)
// sub_1400a0730 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797e80) (tail call)
extern "C" void sub_141797e80();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0730() { return crt_atexit((void*)sub_141797e80); }
