// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single function pointer, a static destructor registrati)
// sub_1400f8430 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8bb0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8bb0();  // 1417b8bb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8430() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8bb0); }
