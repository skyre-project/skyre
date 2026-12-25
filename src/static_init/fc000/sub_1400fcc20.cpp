// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bee30 as the handler)
// sub_1400fcc20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bee30) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalRefCounted_bee30();  // 1417bee30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcc20() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalRefCounted_bee30); }
