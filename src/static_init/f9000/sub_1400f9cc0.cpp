// name: RegisterStaticExitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f9cc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bae70) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_bae70();  // 1417bae70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9cc0() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_bae70); }
