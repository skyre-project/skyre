// name: RegisterStaticDtor_f8000  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417b9c00; only the shape is known)
// sub_1400f8fb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9c00) (tail call)
extern "C" void sub_1417b9c00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8fb0() { return crt_atexit((void*)sub_1417b9c00); }
