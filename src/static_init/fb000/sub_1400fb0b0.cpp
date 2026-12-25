// name: StaticInit_RegisterAtexitDtor_fb0b0  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a static cleanup routine)
// sub_1400fb0b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc9a0) (tail call)
extern "C" void sub_1417bc9a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb0b0() { return crt_atexit((void*)sub_1417bc9a0); }
