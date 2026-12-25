// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_141743830 as the handler)
// sub_140012990 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141743830) (tail call)
extern "C" void sub_141743830();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140012990() { return crt_atexit((void*)sub_141743830); }
