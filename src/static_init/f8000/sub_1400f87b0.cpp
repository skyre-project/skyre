// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b8fd0 as the cleanup routine)
// sub_1400f87b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8fd0) (tail call)
extern "C" void sub_1417b8fd0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f87b0() { return crt_atexit((void*)sub_1417b8fd0); }
