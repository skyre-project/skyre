// name: StaticInit_AtExit_ClearSinglyLinkedNodes_1421a3ee8  // src: GUESS (confidence: high) (only registers sub_141742440 for exit, which calls ClearSinglyLinkedNodes; the global at 1421a3ee8; no other use in our code)
// sub_140010e10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141742440) (tail call)
extern "C" void sub_141742440();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140010e10() { return crt_atexit((void*)sub_141742440); }
