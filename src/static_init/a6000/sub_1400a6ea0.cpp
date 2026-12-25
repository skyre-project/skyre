// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer, so it registers a static )
// sub_1400a6ea0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179cdf0) (tail call)
extern "C" void sub_14179cdf0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a6ea0() { return crt_atexit((void*)sub_14179cdf0); }
