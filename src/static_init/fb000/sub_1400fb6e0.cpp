// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd210 as the handler)
// sub_1400fb6e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd210) (tail call)
extern "C" void ReleaseGlobalSharedObjectRef();  // 1417bd210
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb6e0() { return crt_atexit((void*)ReleaseGlobalSharedObjectRef); }
