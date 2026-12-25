// name: StaticInit_RegisterAtexit_fd9f0  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with a single handler, no engine logic)
// sub_1400fd9f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0100) (tail call)
extern "C" void sub_1417c0100();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd9f0() { return crt_atexit((void*)sub_1417c0100); }
