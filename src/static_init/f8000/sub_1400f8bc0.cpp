// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9660 as the handler)
// sub_1400f8bc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9660) (tail call)
extern "C" void sub_1417b9660();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8bc0() { return crt_atexit((void*)sub_1417b9660); }
