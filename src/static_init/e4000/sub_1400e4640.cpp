// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer, registering a global dest)
// sub_1400e4640 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1540) (tail call)
extern "C" void sub_1417b1540();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4640() { return crt_atexit((void*)sub_1417b1540); }
