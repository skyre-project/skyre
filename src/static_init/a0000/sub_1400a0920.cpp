// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a single handler, a static-destructor registration s)
// sub_1400a0920 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141798070) (tail call)
extern "C" void sub_141798070();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0920() { return crt_atexit((void*)sub_141798070); }
