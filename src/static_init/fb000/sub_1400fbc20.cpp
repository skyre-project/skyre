// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor-like function pointer)
// sub_1400fbc20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd850) (tail call)
extern "C" void sub_1417bd850();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbc20() { return crt_atexit((void*)sub_1417bd850); }
