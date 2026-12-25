// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, no other work)
// sub_14008ab60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178e3a0) (tail call)
extern "C" void sub_14178e3a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008ab60() { return crt_atexit((void*)sub_14178e3a0); }
