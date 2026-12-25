// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initializer that tail-calls atexit with a single function pointer)
// sub_14001f430 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b600) (tail call)
extern "C" void sub_14174b600();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f430() { return crt_atexit((void*)sub_14174b600); }
