// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT$XCU initializer tail-calls atexit with sub_1417b9ed0, a static destructor)
// sub_1400f91d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9ed0) (tail call)
extern "C" void sub_1417b9ed0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f91d0() { return crt_atexit((void*)sub_1417b9ed0); }
