// name: RegisterStaticDestructor_e3000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit on sub_1417b0d80; a generated init stub, not a named)
// sub_1400e3b30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0d80) (tail call)
extern "C" void sub_1417b0d80();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e3b30() { return crt_atexit((void*)sub_1417b0d80); }
