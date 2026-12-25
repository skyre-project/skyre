// name: RegisterStaticDestructor_f3000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a cleanup function pointer)
// sub_1400f3b70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b7190) (tail call)
extern "C" void sub_1417b7190();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f3b70() { return crt_atexit((void*)sub_1417b7190); }
