// name: RegisterStaticDestructor_ac000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a static cleanup routine)
// sub_1400acb90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a0930) (tail call)
extern "C" void sub_1417a0930();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400acb90() { return crt_atexit((void*)sub_1417a0930); }
