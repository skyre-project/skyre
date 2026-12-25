// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417be750; no class owner)
// sub_1400fc6f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be750) (tail call)
extern "C" void sub_1417be750();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc6f0() { return crt_atexit((void*)sub_1417be750); }
