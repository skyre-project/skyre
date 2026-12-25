// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer that tail-calls atexit with sub_1417ba8d0, so it registers a static destruc)
// sub_1400f98d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba8d0) (tail call)
extern "C" void sub_1417ba8d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f98d0() { return crt_atexit((void*)sub_1417ba8d0); }
