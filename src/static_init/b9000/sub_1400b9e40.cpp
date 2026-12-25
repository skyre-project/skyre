// name: StaticInit_RegisterAtexit_b9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417a7620 as the destructor)
// sub_1400b9e40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a7620) (tail call)
extern "C" void sub_1417a7620();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400b9e40() { return crt_atexit((void*)sub_1417a7620); }
