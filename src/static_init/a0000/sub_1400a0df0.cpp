// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141798220 as the handler)
// sub_1400a0df0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141798220) (tail call)
extern "C" void sub_141798220();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0df0() { return crt_atexit((void*)sub_141798220); }
