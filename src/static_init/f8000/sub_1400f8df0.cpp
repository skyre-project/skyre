// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9980 as the callback)
// sub_1400f8df0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9980) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_b9980();  // 1417b9980
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8df0() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_b9980); }
