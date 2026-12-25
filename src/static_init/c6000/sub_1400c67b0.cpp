// name: StaticInit_c6000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one destructor pointer)
// sub_1400c67b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417aeb00) (tail call)
extern "C" void sub_1417aeb00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400c67b0() { return crt_atexit((void*)sub_1417aeb00); }
