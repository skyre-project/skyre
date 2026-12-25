// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141746690 as the cleanup handler)
// sub_140017620 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141746690) (tail call)
extern "C" void sub_141746690();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140017620() { return crt_atexit((void*)sub_141746690); }
