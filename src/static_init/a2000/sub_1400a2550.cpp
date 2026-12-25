// name: RegisterStaticDestructor_a2000  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with a single function pointer, so it registers a static )
// sub_1400a2550 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417997b0) (tail call)
extern "C" void sub_1417997b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a2550() { return crt_atexit((void*)sub_1417997b0); }
