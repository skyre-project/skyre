// name: RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417ba060 as the handler)
// sub_1400f92c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba060) (tail call)
extern "C" void sub_1417ba060();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f92c0() { return crt_atexit((void*)sub_1417ba060); }
