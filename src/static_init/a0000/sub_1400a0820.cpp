// name: RegisterStaticDestructor_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141797f70; no class owner)
// sub_1400a0820 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797f70) (tail call)
extern "C" void sub_141797f70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0820() { return crt_atexit((void*)sub_141797f70); }
