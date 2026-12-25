// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with a single destructor-like function pointer)
// sub_1400cac60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0490) (tail call)
extern "C" void sub_1417b0490();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400cac60() { return crt_atexit((void*)sub_1417b0490); }
