// name: StaticInit_AtExit_NoCleanup_1417b2620  // src: GUESS (confidence: high) (only registers sub_1417b2620 for exit, an empty function)
// sub_1400e8830 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b2620) (tail call)
extern "C" void sub_1417b2620();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e8830() { return crt_atexit((void*)sub_1417b2620); }
