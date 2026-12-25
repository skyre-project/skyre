// name: StaticInit_RegisterAtexit_fc9e0  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417beb60 as the teardown)
// sub_1400fc9e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417beb60) (tail call)
extern "C" void sub_1417beb60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc9e0() { return crt_atexit((void*)sub_1417beb60); }
