// name: StaticInit_AtExit_ReleaseGlobalRefCountBlock_1433597d0  // src: GUESS (confidence: high) (only registers sub_1417bb820 for exit, which is ReleaseGlobalRefCountBlock; the global at 1433597d0; no other use in our code)
// sub_1400fa300 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb820) (tail call)
extern "C" void ReleaseGlobalRefCountBlock();  // 1417bb820
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa300() { return crt_atexit((void*)ReleaseGlobalRefCountBlock); }
