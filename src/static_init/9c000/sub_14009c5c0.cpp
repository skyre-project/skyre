// name: StaticInit_RegisterAtexit_9c5c0  // src: GUESS (confidence: medium) (CRT XCU initialiser; tail-calls atexit with the address of sub_1417957b0)
// sub_14009c5c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417957b0) (tail call)
extern "C" void sub_1417957b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009c5c0() { return crt_atexit((void*)sub_1417957b0); }
