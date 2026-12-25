// name: StaticInit_a0000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_141797ff0; only registers a teardown)
// sub_1400a08a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797ff0) (tail call)
extern "C" void sub_141797ff0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a08a0() { return crt_atexit((void*)sub_141797ff0); }
