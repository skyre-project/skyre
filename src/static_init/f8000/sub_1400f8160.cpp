// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8730, likely a static destructor)
// sub_1400f8160 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8730) (tail call)
extern "C" void ShutdownGlobalRefCountedObject_b8730();  // 1417b8730
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8160() { return crt_atexit((void*)ShutdownGlobalRefCountedObject_b8730); }
