// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_14173bc40 as the handler)
// sub_140007980 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bc40) (tail call)
extern "C" void sub_14173bc40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007980() { return crt_atexit((void*)sub_14173bc40); }
