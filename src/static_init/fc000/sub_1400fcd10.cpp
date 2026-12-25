// name: StaticInit_RegisterAtexitCleanup  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417befc0 as the callback)
// sub_1400fcd10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417befc0) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_befc0();  // 1417befc0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcd10() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_befc0); }
