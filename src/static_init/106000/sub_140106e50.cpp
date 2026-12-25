// name: StaticInit_AtExit_NoCleanup_1417c56f0  // src: GUESS (confidence: high) (only registers sub_1417c56f0 for exit, an empty function)
// sub_140106e50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c56f0) (tail call)
extern "C" void sub_1417c56f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140106e50() { return crt_atexit((void*)sub_1417c56f0); }
