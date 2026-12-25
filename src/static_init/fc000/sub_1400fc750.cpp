// name: RegisterStaticDestructor_fc750  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417be840 as the handler)
// sub_1400fc750 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be840) (tail call)
extern "C" void sub_1417be840();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc750() { return crt_atexit((void*)sub_1417be840); }
