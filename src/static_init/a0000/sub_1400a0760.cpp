// name: AtExitRegister_a0000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400a0760 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797eb0) (tail call)
extern "C" void sub_141797eb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0760() { return crt_atexit((void*)sub_141797eb0); }
