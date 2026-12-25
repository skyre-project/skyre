// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one unnamed destructor-like function)
// sub_1400f6290 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b7ef0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b7ef0();  // 1417b7ef0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f6290() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b7ef0); }
