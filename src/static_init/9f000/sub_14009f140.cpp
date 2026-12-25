// name: RegisterStaticDestructor_9f140  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
// sub_14009f140 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797320) (tail call)
extern "C" void sub_141797320();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009f140() { return crt_atexit((void*)sub_141797320); }
