// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417c70f0 as the callback)
// sub_14010a3a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c70f0) (tail call)
extern "C" void sub_1417c70f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14010a3a0() { return crt_atexit((void*)sub_1417c70f0); }
