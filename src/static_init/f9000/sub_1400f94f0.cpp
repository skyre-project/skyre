// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417ba380 as the teardown)
// sub_1400f94f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba380) (tail call)
extern "C" void sub_1417ba380();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f94f0() { return crt_atexit((void*)sub_1417ba380); }
