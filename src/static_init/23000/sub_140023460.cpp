// name: StaticInit_AtExit_BSTArray_Destroy_14209e438  // src: GUESS (confidence: high) (only registers sub_14174dc70 for exit, which calls BSTArray_Destroy; the global at 14209e438; no other use in our code)
// sub_140023460 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174dc70) (tail call)
extern "C" void sub_14174dc70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140023460() { return crt_atexit((void*)sub_14174dc70); }
