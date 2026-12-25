// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer, no other work)
// sub_14008d030 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178f8b0) (tail call)
extern "C" void sub_14178f8b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008d030() { return crt_atexit((void*)sub_14178f8b0); }
