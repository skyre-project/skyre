// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141791be0, registering a global destructor)
// sub_140092080 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791be0) (tail call)
extern "C" void sub_141791be0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140092080() { return crt_atexit((void*)sub_141791be0); }
