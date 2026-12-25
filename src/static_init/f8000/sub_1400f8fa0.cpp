// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f8fa0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9bb0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9bb0();  // 1417b9bb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8fa0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9bb0); }
