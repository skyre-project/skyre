// name: StaticInit_AtExit_NoCleanup_14178a1e0  // src: GUESS (confidence: high) (only registers sub_14178a1e0 for exit, an empty function)
// sub_1400806c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178a1e0) (tail call)
extern "C" void sub_14178a1e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400806c0() { return crt_atexit((void*)sub_14178a1e0); }
