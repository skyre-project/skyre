// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417c0150 as the handler)
// sub_1400fda00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0150) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_c0150();  // 1417c0150
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fda00() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_c0150); }
