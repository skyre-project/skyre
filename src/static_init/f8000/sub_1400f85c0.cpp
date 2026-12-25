// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: low) (XCU initialiser that tail-calls atexit with one function pointer, no class context)
// sub_1400f85c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8d50) (tail call)
extern "C" void sub_1417b8d50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f85c0() { return crt_atexit((void*)sub_1417b8d50); }
