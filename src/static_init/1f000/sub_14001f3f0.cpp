// name: StaticInit_RegisterAtexitCleanup  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a fixed function pointer; callback purpose unknown)
// sub_14001f3f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b5c0) (tail call)
extern "C" void sub_14174b5c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f3f0() { return crt_atexit((void*)sub_14174b5c0); }
