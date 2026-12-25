// name: StaticInit_RegisterAtexit_fb000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bdda0 as the exit handler)
// sub_1400fbff0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdda0) (tail call)
extern "C" void sub_1417bdda0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbff0() { return crt_atexit((void*)sub_1417bdda0); }
