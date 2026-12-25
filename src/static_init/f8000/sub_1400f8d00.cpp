// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417b97f0 as the handler)
// sub_1400f8d00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b97f0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b97f0();  // 1417b97f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8d00() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b97f0); }
