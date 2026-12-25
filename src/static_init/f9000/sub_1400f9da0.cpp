// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one destructor-like function)
// sub_1400f9da0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bafb0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bafb0();  // 1417bafb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9da0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bafb0); }
