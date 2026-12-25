// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_14179d4f0 as the handler)
// sub_1400a7930 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179d4f0) (tail call)
extern "C" void sub_14179d4f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a7930() { return crt_atexit((void*)sub_14179d4f0); }
