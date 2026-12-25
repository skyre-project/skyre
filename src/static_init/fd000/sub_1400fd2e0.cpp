// name: StaticInit_RegisterAtexit_fd000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one destructor-like function pointer)
// sub_1400fd2e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf790) (tail call)
extern "C" void ShutdownGlobalRefCountedObject_bf790();  // 1417bf790
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd2e0() { return crt_atexit((void*)ShutdownGlobalRefCountedObject_bf790); }
