// name: StaticInit_f8630_RegisterAtExit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8df0 as the destructor)
// sub_1400f8630 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8df0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8df0();  // 1417b8df0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8630() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8df0); }
