// name: StaticInit_RegisterAtExitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser; tail-calls atexit with sub_1417bc7c0 as the global destructor)
// sub_1400faf30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc7c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc7c0();  // 1417bc7c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faf30() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc7c0); }
