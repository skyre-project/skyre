// name: StaticInit_AtExit_LinkedList_ClearNodes_143244cc0  // src: GUESS (confidence: high) (only registers sub_14179aca0 for exit, which calls LinkedList_ClearNodes; the global at 143244cc0; used by ProcessGlobalObjectList sub_140741d80)
// sub_1400a4870 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179aca0) (tail call)
extern "C" void sub_14179aca0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a4870() { return crt_atexit((void*)sub_14179aca0); }
