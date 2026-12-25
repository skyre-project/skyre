// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (tail-calls atexit with sub_141797f00 as the only argument, in an XCU static initialiser)
// sub_1400a07b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797f00) (tail call)
extern "C" void sub_141797f00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a07b0() { return crt_atexit((void*)sub_141797f00); }
