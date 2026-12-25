// name: StaticInit_AtExit_BGSSaveLoadManager_StaticDeinit_ReleaseGlobalBlock_14322ff00  // src: GUESS (confidence: high) (only registers sub_141793b90 for exit, which is StaticDeinit_ReleaseGlobalBlock; the global at 14322ff00; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a720 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793b90) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalBlock();  // 141793b90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a720() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalBlock); }
