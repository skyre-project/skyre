// name: StaticInit_AtExit_Object_1420cdd88  // src: GUESS (confidence: medium) (only registers sub_1417b1560 for exit, which cleans up; the global at 1420cdd88; used by sub_140d7ee50)
// sub_1400e4650 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1560) (tail call)
extern "C" void sub_1417b1560();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4650() { return crt_atexit((void*)sub_1417b1560); }
