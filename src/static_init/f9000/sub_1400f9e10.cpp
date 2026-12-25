// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417bb050 as the handler)
// sub_1400f9e10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb050) (tail call)
extern "C" void sub_1417bb050();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9e10() { return crt_atexit((void*)sub_1417bb050); }
