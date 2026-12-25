// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bdf80, registering a static-teardown hook)
// sub_1400fc130 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdf80) (tail call)
extern "C" void sub_1417bdf80();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc130() { return crt_atexit((void*)sub_1417bdf80); }
