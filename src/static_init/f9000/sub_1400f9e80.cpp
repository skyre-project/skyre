// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with one function pointer; the registered targe)
// sub_1400f9e80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb0f0) (tail call)
extern "C" void ReleaseStaticSharedObject_bb0f0();  // 1417bb0f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9e80() { return crt_atexit((void*)ReleaseStaticSharedObject_bb0f0); }
