// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that only tail-calls atexit with sub_1417bf510, a static-object cleanup)
// sub_1400fd120 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf510) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bf510();  // 1417bf510
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd120() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bf510); }
