// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b1570, a static destructor)
// sub_1400e4660 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1570) (tail call)
extern "C" void sub_1417b1570();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4660() { return crt_atexit((void*)sub_1417b1570); }
