// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b8880 as the teardown)
// sub_1400f8220 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8880) (tail call)
extern "C" void sub_1417b8880();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8220() { return crt_atexit((void*)sub_1417b8880); }
