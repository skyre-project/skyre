// name: RegisterStaticDestructor_a3000  // src: GUESS (confidence: low) (CRT .CRT$XCU initializer tail-calls atexit with sub_14179a620 as the destructor)
// sub_1400a3e20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179a620) (tail call)
extern "C" void sub_14179a620();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a3e20() { return crt_atexit((void*)sub_14179a620); }
