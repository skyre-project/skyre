// name: StaticInit_e3000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b0d60 as the handler)
// sub_1400e3ad0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0d60) (tail call)
extern "C" void sub_1417b0d60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e3ad0() { return crt_atexit((void*)sub_1417b0d60); }
