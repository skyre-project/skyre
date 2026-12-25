// name: StaticInit_AtExit_BSTArray_Destroy_1420b49b0  // src: GUESS (confidence: high) (only registers sub_141791fb0 for exit, which calls BSTArray_Destroy; the global at 1420b49b0; no other use in our code)
// sub_140092b70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791fb0) (tail call)
extern "C" void sub_141791fb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140092b70() { return crt_atexit((void*)sub_141791fb0); }
