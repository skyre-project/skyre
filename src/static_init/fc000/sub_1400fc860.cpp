// name: StaticInit_RegisterAtexit_fc860  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with the address of sub_1417be930)
// sub_1400fc860 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be930) (tail call)
extern "C" void sub_1417be930();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc860() { return crt_atexit((void*)sub_1417be930); }
