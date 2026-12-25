// name: StaticInit_AtExit_ClearElementArray_142079550  // src: GUESS (confidence: high) (only registers sub_141742230 for exit, which calls ClearElementArray; the global at 142079550; used by ShutdownFormStaticData sub_14020dd20)
// sub_140010b90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141742230) (tail call)
extern "C" void sub_141742230();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140010b90() { return crt_atexit((void*)sub_141742230); }
