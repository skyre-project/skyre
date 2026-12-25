// name: StaticInit_AtExit_ReleaseGlobalSharedObject_143359cf8  // src: GUESS (confidence: high) (only registers sub_1417bd1c0 for exit, which is ReleaseGlobalSharedObject; the global at 143359cf8; no other use in our code)
// sub_1400fb680 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd1c0) (tail call)
extern "C" void sub_1417bd1c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb680() { return crt_atexit((void*)sub_1417bd1c0); }
