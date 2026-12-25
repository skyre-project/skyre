// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one function pointer, so it only registers a teardow)
// sub_140093090 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417920c0) (tail call)
extern "C" void sub_1417920c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093090() { return crt_atexit((void*)sub_1417920c0); }
