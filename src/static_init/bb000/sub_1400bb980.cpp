// name: StaticInit_AtExit_ReleaseGlobalBuffer_17a8630_1432583a8  // src: GUESS (confidence: high) (only registers sub_1417a8630 for exit, which is ReleaseGlobalBuffer_17a8630; the global at 1432583a8; used by MainMenu::AdvanceMovie sub_1409581e0)
// sub_1400bb980 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a8630) (tail call)
extern "C" void sub_1417a8630();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400bb980() { return crt_atexit((void*)sub_1417a8630); }
