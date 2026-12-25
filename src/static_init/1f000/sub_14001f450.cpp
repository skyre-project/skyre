// name: RegisterStaticDestructor_1f000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
// sub_14001f450 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b620) (tail call)
extern "C" void sub_14174b620();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f450() { return crt_atexit((void*)sub_14174b620); }
