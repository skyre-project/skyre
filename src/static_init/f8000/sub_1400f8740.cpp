// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b8f80 as the handler)
// sub_1400f8740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8f80) (tail call)
extern "C" void ReleaseStaticRefCountedObject_b8f80();  // 1417b8f80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8740() { return crt_atexit((void*)ReleaseStaticRefCountedObject_b8f80); }
