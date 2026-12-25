// name: StaticInit_AtExit_BGSSaveLoadManager_ShutdownGlobalBuffer_14322fed0  // src: GUESS (confidence: high) (only registers sub_141794060 for exit, which is ShutdownGlobalBuffer; the global at 14322fed0; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a850 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794060) (tail call)
extern "C" void sub_141794060();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a850() { return crt_atexit((void*)sub_141794060); }
