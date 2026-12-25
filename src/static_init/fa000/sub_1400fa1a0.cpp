// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single destructor-like thunk, no other logic)
// sub_1400fa1a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb5a0) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bb5a0();  // 1417bb5a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa1a0() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bb5a0); }
