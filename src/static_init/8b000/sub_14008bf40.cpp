// name: StaticInit_AtExit_NoCleanup_14178ed40  // src: GUESS (confidence: high) (only registers sub_14178ed40 for exit, an empty function)
// sub_14008bf40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178ed40) (tail call)
extern "C" void sub_14178ed40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008bf40() { return crt_atexit((void*)sub_14178ed40); }
