// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bfb50 as the cleanup)
// sub_1400fd580 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfb50) (tail call)
extern "C" void sub_1417bfb50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd580() { return crt_atexit((void*)sub_1417bfb50); }
