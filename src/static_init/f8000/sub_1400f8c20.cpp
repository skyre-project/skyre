// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with one function pointer, no other logic)
// sub_1400f8c20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b96b0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_b96b0();  // 1417b96b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8c20() { return crt_atexit((void*)ReleaseStaticRefCountedObject_b96b0); }
