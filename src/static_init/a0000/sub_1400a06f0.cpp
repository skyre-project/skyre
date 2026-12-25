// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with sub_141797e40 as the handler)
// sub_1400a06f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797e40) (tail call)
extern "C" void sub_141797e40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a06f0() { return crt_atexit((void*)sub_141797e40); }
