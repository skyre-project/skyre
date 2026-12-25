// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (tail-calls atexit with sub_1417b9b10 as the cleanup target, from a .CRT$XCU initialiser)
// sub_1400f8f30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9b10) (tail call)
extern "C" void sub_1417b9b10();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8f30() { return crt_atexit((void*)sub_1417b9b10); }
