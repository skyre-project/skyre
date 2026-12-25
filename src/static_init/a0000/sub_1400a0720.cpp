// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (tail-calls atexit with sub_141797e70 in a .CRT$XCU initialiser; the destructor's owner is unknown)
// sub_1400a0720 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797e70) (tail call)
extern "C" void sub_141797e70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0720() { return crt_atexit((void*)sub_141797e70); }
