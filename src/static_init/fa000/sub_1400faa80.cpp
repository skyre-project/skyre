// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc220 as the handler)
// sub_1400faa80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc220) (tail call)
extern "C" void sub_1417bc220();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faa80() { return crt_atexit((void*)sub_1417bc220); }
