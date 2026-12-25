// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bff10 as the handler)
// sub_1400fd800 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bff10) (tail call)
extern "C" void ReleaseGlobalSharedControlBlock_bff10();  // 1417bff10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd800() { return crt_atexit((void*)ReleaseGlobalSharedControlBlock_bff10); }
