// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseGlobalMMBuffer_14322ff70  // src: GUESS (confidence: high) (only registers sub_141793cb0 for exit, which is ReleaseGlobalMMBuffer; the global at 14322ff70; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a750 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793cb0) (tail call)
extern "C" void ReleaseGlobalMMBuffer_93cb0();  // 141793cb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a750() { return crt_atexit((void*)ReleaseGlobalMMBuffer_93cb0); }
