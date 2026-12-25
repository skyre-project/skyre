// name: _GLOBAL__sub_I_9b2d0_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_141794940 as the handler)
// sub_14009b2d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794940) (tail call)
extern "C" void sub_141794940();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b2d0() { return crt_atexit((void*)sub_141794940); }
