// name: RegisterAtexitHandler_a0000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141798040; the handler's purpose is unknown)
// sub_1400a08f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141798040) (tail call)
extern "C" void sub_141798040();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a08f0() { return crt_atexit((void*)sub_141798040); }
