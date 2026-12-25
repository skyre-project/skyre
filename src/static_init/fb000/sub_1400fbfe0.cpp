// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single function pointer, no other work)
// sub_1400fbfe0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdd50) (tail call)
extern "C" void sub_1417bdd50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbfe0() { return crt_atexit((void*)sub_1417bdd50); }
