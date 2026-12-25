// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, registering a global destructo)
// sub_140093060 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792090) (tail call)
extern "C" void sub_141792090();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093060() { return crt_atexit((void*)sub_141792090); }
