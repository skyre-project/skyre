// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (static initialiser tail-calls atexit with a single cleanup function pointer)
// sub_1400e3a80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b0d40) (tail call)
extern "C" void sub_1417b0d40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e3a80() { return crt_atexit((void*)sub_1417b0d40); }
