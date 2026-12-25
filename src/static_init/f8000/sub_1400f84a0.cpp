// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417b8c50 as the handler)
// sub_1400f84a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8c50) (tail call)
extern "C" void sub_1417b8c50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f84a0() { return crt_atexit((void*)sub_1417b8c50); }
