// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with a static destructor address)
// sub_1400f7ff0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8500) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8500();  // 1417b8500
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f7ff0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8500); }
