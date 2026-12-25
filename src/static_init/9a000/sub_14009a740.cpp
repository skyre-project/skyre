// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseCachedGlobalPointer_14322ff80  // src: GUESS (confidence: high) (only registers sub_141793c50 for exit, which is ReleaseCachedGlobalPointer; the global at 14322ff80; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793c50) (tail call)
extern "C" void ReleaseCachedGlobalPointer();  // 141793c50
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a740() { return crt_atexit((void*)ReleaseCachedGlobalPointer); }
