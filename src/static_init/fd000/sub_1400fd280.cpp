// name: StaticInit_RegisterAtexitDtor_fd280  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf740 as the destructor)
// sub_1400fd280 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf740) (tail call)
extern "C" void sub_1417bf740();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd280() { return crt_atexit((void*)sub_1417bf740); }
