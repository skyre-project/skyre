// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400faaf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc2c0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bc2c0();  // 1417bc2c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faaf0() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bc2c0); }
