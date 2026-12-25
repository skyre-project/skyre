// name: StaticInit_AtExit_ReleaseGlobalSharedObject_143359fe8  // src: GUESS (confidence: high) (only registers sub_1417bdfd0 for exit, which is ReleaseGlobalSharedObject; the global at 143359fe8; no other use in our code)
// sub_1400fc190 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdfd0) (tail call)
extern "C" void ReleaseGlobalSharedObject_bdfd0();  // 1417bdfd0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc190() { return crt_atexit((void*)ReleaseGlobalSharedObject_bdfd0); }
