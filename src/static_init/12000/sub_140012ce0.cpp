// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single static-destructor address)
// sub_140012ce0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141743a70) (tail call)
extern "C" void sub_141743a70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140012ce0() { return crt_atexit((void*)sub_141743a70); }
