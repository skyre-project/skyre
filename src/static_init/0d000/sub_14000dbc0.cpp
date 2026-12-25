// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_141740110, registering a static destructor)
// sub_14000dbc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141740110) (tail call)
extern "C" void sub_141740110();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14000dbc0() { return crt_atexit((void*)sub_141740110); }
