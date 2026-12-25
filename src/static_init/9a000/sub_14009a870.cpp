// name: StaticInit_AtExit_BGSSaveLoadManager_ShutdownGlobalAllocation_14322fec0  // src: GUESS (confidence: high) (only registers sub_141794120 for exit, which is ShutdownGlobalAllocation; the global at 14322fec0; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a870 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794120) (tail call)
extern "C" void sub_141794120();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a870() { return crt_atexit((void*)sub_141794120); }
