// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bcf90 as the global destructor)
// sub_1400fb520 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcf90) (tail call)
extern "C" void ReleaseGlobalSingletonRefs();  // 1417bcf90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb520() { return crt_atexit((void*)ReleaseGlobalSingletonRefs); }
