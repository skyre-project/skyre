// name: StaticInit_AtExit_ReleaseGlobalSharedPtr_14335a008  // src: GUESS (confidence: high) (only registers sub_1417be070 for exit, which is ReleaseGlobalSharedPtr; the global at 14335a008; no other use in our code)
// sub_1400fc1d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be070) (tail call)
extern "C" void ReleaseGlobalSharedPtr_be070();  // 1417be070
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc1d0() { return crt_atexit((void*)ReleaseGlobalSharedPtr_be070); }
