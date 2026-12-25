// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9e80 as the global destructor)
// sub_1400f9170 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9e80) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_b9e80();  // 1417b9e80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9170() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_b9e80); }
