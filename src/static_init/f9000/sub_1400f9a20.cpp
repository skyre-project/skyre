// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417baab0 as the handler)
// sub_1400f9a20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baab0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_baab0();  // 1417baab0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9a20() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_baab0); }
