// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with sub_14173c710 as the handler)
// sub_140008490 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173c710) (tail call)
extern "C" void sub_14173c710();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140008490() { return crt_atexit((void*)sub_14173c710); }
