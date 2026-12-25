// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single function pointer)
// sub_1400fa250 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb6e0) (tail call)
extern "C" void sub_1417bb6e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa250() { return crt_atexit((void*)sub_1417bb6e0); }
