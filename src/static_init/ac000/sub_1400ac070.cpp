// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14179fb90 as the handler)
// sub_1400ac070 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179fb90) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_9fb90();  // 14179fb90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ac070() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_9fb90); }
