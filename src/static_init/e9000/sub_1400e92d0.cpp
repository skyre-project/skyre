// name: RegisterStaticDestructor_e9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b2b00 as the cleanup routine)
// sub_1400e92d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b2b00) (tail call)
extern "C" void sub_1417b2b00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e92d0() { return crt_atexit((void*)sub_1417b2b00); }
