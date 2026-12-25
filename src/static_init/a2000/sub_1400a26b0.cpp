// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, so it only registers a static )
// sub_1400a26b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141799880) (tail call)
extern "C" void sub_141799880();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a26b0() { return crt_atexit((void*)sub_141799880); }
