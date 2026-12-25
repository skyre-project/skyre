// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (static initialiser tail-calls atexit with sub_141798020 as the handler)
// sub_1400a08d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141798020) (tail call)
extern "C" void sub_141798020();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a08d0() { return crt_atexit((void*)sub_141798020); }
