// name: RegisterStaticDestructor_a0000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexit with sub_141797df0 as a destructor)
// sub_1400a06c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797df0) (tail call)
extern "C" void sub_141797df0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a06c0() { return crt_atexit((void*)sub_141797df0); }
