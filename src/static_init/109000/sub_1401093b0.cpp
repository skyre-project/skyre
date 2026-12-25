// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c6a20 as the handler)
// sub_1401093b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c6a20) (tail call)
extern "C" void ReleaseGlobalRefCountedObj_c6a20();  // 1417c6a20
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1401093b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObj_c6a20); }
