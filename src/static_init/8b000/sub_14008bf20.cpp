// name: StaticInit_AtExit_NoCleanup_14178ed20  // src: GUESS (confidence: high) (only registers sub_14178ed20 for exit, an empty function)
// sub_14008bf20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178ed20) (tail call)
extern "C" void sub_14178ed20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008bf20() { return crt_atexit((void*)sub_14178ed20); }
