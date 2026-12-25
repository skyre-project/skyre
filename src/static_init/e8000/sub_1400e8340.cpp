// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b2410 as the exit handler)
// sub_1400e8340 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b2410) (tail call)
extern "C" void sub_1417b2410();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e8340() { return crt_atexit((void*)sub_1417b2410); }
