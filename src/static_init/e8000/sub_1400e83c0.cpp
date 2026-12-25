// name: StaticInit_AtExit_NoCleanup_1417b2470  // src: GUESS (confidence: high) (only registers sub_1417b2470 for exit, an empty function)
// sub_1400e83c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b2470) (tail call)
extern "C" void sub_1417b2470();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e83c0() { return crt_atexit((void*)sub_1417b2470); }
