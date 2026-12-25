// name: StaticInit_af000_RegisterAtexitDtor  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with sub_1417a2640 as the handler)
// sub_1400afb10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a2640) (tail call)
extern "C" void sub_1417a2640();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400afb10() { return crt_atexit((void*)sub_1417a2640); }
