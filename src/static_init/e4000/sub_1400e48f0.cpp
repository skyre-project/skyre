// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
// sub_1400e48f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1850) (tail call)
extern "C" void sub_1417b1850();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e48f0() { return crt_atexit((void*)sub_1417b1850); }
