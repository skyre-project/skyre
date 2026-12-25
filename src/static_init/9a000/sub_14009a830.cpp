// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseCachedMMBlock_14322feb0  // src: GUESS (confidence: high) (only registers sub_141793fa0 for exit, which is ReleaseCachedMMBlock; the global at 14322feb0; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a830 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793fa0) (tail call)
extern "C" void ReleaseCachedMMBlock();  // 141793fa0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a830() { return crt_atexit((void*)ReleaseCachedMMBlock); }
