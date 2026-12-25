// name: StaticInit_AtExit_BSTArray_Destroy_1420b57d0  // src: GUESS (confidence: high) (only registers sub_141794a00 for exit, which calls BSTArray_Destroy; the global at 1420b57d0; no other use in our code)
// sub_14009b300 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794a00) (tail call)
extern "C" void sub_141794a00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b300() { return crt_atexit((void*)sub_141794a00); }
