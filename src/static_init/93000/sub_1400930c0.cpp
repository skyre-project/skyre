// name: StaticInit_RegisterAtexit_93000  // src: GUESS (confidence: low) (XCU initialiser that tail-calls atexit with one function pointer, no other logic)
// sub_1400930c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417920f0) (tail call)
extern "C" void sub_1417920f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400930c0() { return crt_atexit((void*)sub_1417920f0); }
