// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (static initialiser tail-calls atexit with sub_1417b2d70 as the destructor)
// sub_1400e9890 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b2d70) (tail call)
extern "C" void sub_1417b2d70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e9890() { return crt_atexit((void*)sub_1417b2d70); }
