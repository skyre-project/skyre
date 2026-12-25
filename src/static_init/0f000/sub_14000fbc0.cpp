// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a function pointer)
// sub_14000fbc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417416e0) (tail call)
extern "C" void sub_1417416e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14000fbc0() { return crt_atexit((void*)sub_1417416e0); }
