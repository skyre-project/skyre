// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14173baa0 as the destructor)
// sub_1400078f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173baa0) (tail call)
extern "C" void sub_14173baa0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400078f0() { return crt_atexit((void*)sub_14173baa0); }
