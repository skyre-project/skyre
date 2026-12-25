// name: StaticInit_ff000_RegisterAtexit  // src: GUESS (confidence: medium) (XCU static initialiser tail-calls atexit with sub_1417c10d0; no Bethesda class owns it)
// sub_1400ffa50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c10d0) (tail call)
extern "C" void sub_1417c10d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ffa50() { return crt_atexit((void*)sub_1417c10d0); }
