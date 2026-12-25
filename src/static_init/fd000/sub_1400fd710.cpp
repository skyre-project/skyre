// name: RegisterStaticDestructor_fd710  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one static-object destructor)
// sub_1400fd710 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfe20) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bfe20();  // 1417bfe20
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd710() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bfe20); }
