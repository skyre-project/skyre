// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b9f20, so it only registers a teardown)
// sub_1400f91e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9f20) (tail call)
extern "C" void sub_1417b9f20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f91e0() { return crt_atexit((void*)sub_1417b9f20); }
