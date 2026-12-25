// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141796040 as the cleanup routine)
// sub_14009d2a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141796040) (tail call)
extern "C" void sub_141796040();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009d2a0() { return crt_atexit((void*)sub_141796040); }
