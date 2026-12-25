// name: StaticInit_AtExit_Object_1420d23f8  // src: GUESS (confidence: medium) (only registers sub_1417b4fb0 for exit, which cleans up; the global at 1420d23f8; used by bhkConstraint_SetListenerEnabled sub_141091af0)
// sub_1400ed090 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b4fb0) (tail call)
extern "C" void sub_1417b4fb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ed090() { return crt_atexit((void*)sub_1417b4fb0); }
