// name: StaticInit_AtExit_BSSimpleList_ClearNodes_1431df118  // src: GUESS (confidence: high) (only registers sub_141748780 for exit, which calls BSSimpleList_ClearNodes; the global at 1431df118; no other use in our code)
// sub_14001a480 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141748780) (tail call)
extern "C" void sub_141748780();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001a480() { return crt_atexit((void*)sub_141748780); }
