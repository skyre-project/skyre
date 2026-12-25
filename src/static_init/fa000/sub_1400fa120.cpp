// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400fa120 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb4b0) (tail call)
extern "C" void ReleaseRefCountedGlobal_bb4b0();  // 1417bb4b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa120() { return crt_atexit((void*)ReleaseRefCountedGlobal_bb4b0); }
