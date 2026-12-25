// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; tail-calls atexit with sub_1417bfa10, likely a static object's destructor)
// sub_1400fd4a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfa10) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_bfa10();  // 1417bfa10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd4a0() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_bfa10); }
