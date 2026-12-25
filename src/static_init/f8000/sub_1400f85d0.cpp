// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8da0 as the handler)
// sub_1400f85d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8da0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8da0();  // 1417b8da0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f85d0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8da0); }
