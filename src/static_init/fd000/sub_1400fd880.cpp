// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bffb0 as the handler)
// sub_1400fd880 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bffb0) (tail call)
extern "C" void sub_1417bffb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd880() { return crt_atexit((void*)sub_1417bffb0); }
