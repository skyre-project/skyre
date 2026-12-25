// name: StaticInit_AtExit_BSTArray_Destroy_1420b1f00  // src: GUESS (confidence: high) (only registers sub_14178bb50 for exit, which calls BSTArray_Destroy; the global at 1420b1f00; no other use in our code)
// sub_140084dd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178bb50) (tail call)
extern "C" void sub_14178bb50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140084dd0() { return crt_atexit((void*)sub_14178bb50); }
