// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer, registering an exit destructor)
// sub_140022180 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174cf70) (tail call)
extern "C" void sub_14174cf70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140022180() { return crt_atexit((void*)sub_14174cf70); }
