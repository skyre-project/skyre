// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
// sub_1400fbb90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd7b0) (tail call)
extern "C" void sub_1417bd7b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbb90() { return crt_atexit((void*)sub_1417bd7b0); }
