// name: StaticInit_AtExit_ReleaseGlobalSharedControlBlock_143359d88  // src: GUESS (confidence: high) (only registers sub_1417bd3f0 for exit, which is ReleaseGlobalSharedControlBlock; the global at 143359d88; no other use in our code)
// sub_1400fb830 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd3f0) (tail call)
extern "C" void sub_1417bd3f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb830() { return crt_atexit((void*)sub_1417bd3f0); }
