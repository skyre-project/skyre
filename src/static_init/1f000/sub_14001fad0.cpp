// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, registering a global destructo)
// sub_14001fad0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b9e0) (tail call)
extern "C" void sub_14174b9e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001fad0() { return crt_atexit((void*)sub_14174b9e0); }
