// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initializer that tail-calls atexit with sub_1417b9a70 as the handler)
// sub_1400f8ec0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9a70) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9a70();  // 1417b9a70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8ec0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9a70); }
