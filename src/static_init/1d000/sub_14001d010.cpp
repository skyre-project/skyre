// name: StaticInit_AtExit_BSTArray_Destroy_14207e488  // src: GUESS (confidence: high) (only registers sub_14174a320 for exit, which calls BSTArray_Destroy; the global at 14207e488; no other use in our code)
// sub_14001d010 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a320) (tail call)
extern "C" void sub_14174a320();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d010() { return crt_atexit((void*)sub_14174a320); }
