// name: StaticInit_AtExit_BSTArray_Destroy_1420b4940  // src: GUESS (confidence: high) (only registers sub_141791f00 for exit, which calls BSTArray_Destroy; the global at 1420b4940; no other use in our code)
// sub_1400929b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791f00) (tail call)
extern "C" void sub_141791f00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400929b0() { return crt_atexit((void*)sub_141791f00); }
