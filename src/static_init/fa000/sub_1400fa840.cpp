// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser that tail-calls atexit with one function pointer, registering a static destructor)
// sub_1400fa840 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbeb0) (tail call)
extern "C" void sub_1417bbeb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa840() { return crt_atexit((void*)sub_1417bbeb0); }
