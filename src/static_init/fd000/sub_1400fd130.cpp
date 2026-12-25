// name: RegisterAtexitStaticInit_fd130  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bf560, a teardown target of unknown mea)
// sub_1400fd130 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf560) (tail call)
extern "C" void sub_1417bf560();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd130() { return crt_atexit((void*)sub_1417bf560); }
