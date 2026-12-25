// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417a0800, likely a static destructor)
// sub_1400aca00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a0800) (tail call)
extern "C" void sub_1417a0800();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400aca00() { return crt_atexit((void*)sub_1417a0800); }
