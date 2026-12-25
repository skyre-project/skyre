// name: StaticInit_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ba330 as the handler)
// sub_1400f94e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba330) (tail call)
extern "C" void sub_1417ba330();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f94e0() { return crt_atexit((void*)sub_1417ba330); }
