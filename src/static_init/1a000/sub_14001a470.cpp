// name: StaticInit_AtExit_NoCleanup_141748770  // src: GUESS (confidence: high) (only registers sub_141748770 for exit, an empty function)
// sub_14001a470 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141748770) (tail call)
extern "C" void sub_141748770();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001a470() { return crt_atexit((void*)sub_141748770); }
