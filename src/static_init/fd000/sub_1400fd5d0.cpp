// name: RegisterAtExitDtor_fd000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one unnamed destructor, no class context)
// sub_1400fd5d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfbf0) (tail call)
extern "C" void sub_1417bfbf0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd5d0() { return crt_atexit((void*)sub_1417bfbf0); }
