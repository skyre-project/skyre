// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_141793bf0 as the handler)
// sub_14009a730 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793bf0) (tail call)
extern "C" void sub_141793bf0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a730() { return crt_atexit((void*)sub_141793bf0); }
