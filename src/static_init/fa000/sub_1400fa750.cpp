// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (XCU initializer tail-calls atexit with sub_1417bbdc0 as the cleanup callback)
// sub_1400fa750 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbdc0) (tail call)
extern "C" void sub_1417bbdc0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa750() { return crt_atexit((void*)sub_1417bbdc0); }
