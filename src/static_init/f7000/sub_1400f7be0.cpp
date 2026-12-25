// name: StaticInit_RegisterAtExit_f7be0  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one unnamed handler; no class owner)
// sub_1400f7be0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8440) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8440();  // 1417b8440
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f7be0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8440); }
