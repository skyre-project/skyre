// name: StaticInit_AtExit_NoCleanup_141793610  // src: GUESS (confidence: high) (only registers sub_141793610 for exit, an empty function)
// sub_140099e80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793610) (tail call)
extern "C" void sub_141793610();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140099e80() { return crt_atexit((void*)sub_141793610); }
