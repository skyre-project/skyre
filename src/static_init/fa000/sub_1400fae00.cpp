// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one handler, no other logic)
// sub_1400fae00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc630) (tail call)
extern "C" void sub_1417bc630();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fae00() { return crt_atexit((void*)sub_1417bc630); }
