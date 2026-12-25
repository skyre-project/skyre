// name: StaticInit_AtExit_BSTArray_Destroy_1420b98a8  // src: GUESS (confidence: high) (only registers sub_1417a1590 for exit, which calls BSTArray_Destroy; the global at 1420b98a8; no other use in our code)
// sub_1400ae210 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a1590) (tail call)
extern "C" void sub_1417a1590();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ae210() { return crt_atexit((void*)sub_1417a1590); }
