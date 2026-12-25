// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser whose only action is tail-calling atexit with sub_141798050)
// sub_1400a0900 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141798050) (tail call)
extern "C" void sub_141798050();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0900() { return crt_atexit((void*)sub_141798050); }
