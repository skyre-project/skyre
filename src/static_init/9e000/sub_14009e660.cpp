// name: StaticInit_AtExit_Object_1420b6360  // src: GUESS (confidence: medium) (only registers sub_141796e80 for exit, which cleans up; the global at 1420b6360; used by Main::ResetGameState sub_14065b6c0)
// sub_14009e660 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141796e80) (tail call)
extern "C" void sub_141796e80();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009e660() { return crt_atexit((void*)sub_141796e80); }
