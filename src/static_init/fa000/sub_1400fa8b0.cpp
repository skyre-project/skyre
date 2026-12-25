// name: _GLOBAL__sub_I_fa000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bbf50 as the exit handler)
// sub_1400fa8b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbf50) (tail call)
extern "C" void sub_1417bbf50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa8b0() { return crt_atexit((void*)sub_1417bbf50); }
