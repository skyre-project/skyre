// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b1f80 as the handler)
// sub_1400e56b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1f80) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b1f80();  // 1417b1f80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e56b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b1f80); }
