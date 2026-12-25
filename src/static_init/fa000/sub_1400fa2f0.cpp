// name: StaticInit_RegisterAtexitDtor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_1417bb7d0, so it only registers a destructor)
// sub_1400fa2f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb7d0) (tail call)
extern "C" void sub_1417bb7d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa2f0() { return crt_atexit((void*)sub_1417bb7d0); }
