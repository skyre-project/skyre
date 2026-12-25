// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (Tail-calls atexit with sub_141794000, a CRT .CRT$XCU initialiser registering a static destructor)
// sub_14009a840 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794000) (tail call)
extern "C" void ShutdownGlobalObject_94000();  // 141794000
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a840() { return crt_atexit((void*)ShutdownGlobalObject_94000); }
