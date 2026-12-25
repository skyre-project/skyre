// name: __cxx_atexit_register_a2000  // src: GUESS (confidence: medium) (Tail-calls atexit with a single destructor pointer, so it only registers a global's teardown)
// sub_1400a27e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141799b90) (tail call)
extern "C" void sub_141799b90();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a27e0() { return crt_atexit((void*)sub_141799b90); }
