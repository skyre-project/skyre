// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bee80, a teardown routine)
// sub_1400fcc30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bee80) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bee80();  // 1417bee80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcc30() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bee80); }
