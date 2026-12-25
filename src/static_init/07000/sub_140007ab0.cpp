// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with sub_14173bef0 as the handler)
// sub_140007ab0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bef0) (tail call)
extern "C" void sub_14173bef0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007ab0() { return crt_atexit((void*)sub_14173bef0); }
