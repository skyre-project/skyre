// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with sub_141793e20 as the handler)
// sub_14009a7f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793e20) (tail call)
extern "C" void sub_141793e20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a7f0() { return crt_atexit((void*)sub_141793e20); }
