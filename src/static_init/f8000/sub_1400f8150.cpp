// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b86e0 as the callback)
// sub_1400f8150 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b86e0) (tail call)
extern "C" void sub_1417b86e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8150() { return crt_atexit((void*)sub_1417b86e0); }
