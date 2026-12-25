// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseGlobalMMBuffer_14322ff30  // src: GUESS (confidence: high) (only registers sub_141793ee0 for exit, which is ReleaseGlobalMMBuffer; the global at 14322ff30; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a810 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793ee0) (tail call)
extern "C" void ReleaseGlobalMMBuffer_93ee0();  // 141793ee0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a810() { return crt_atexit((void*)ReleaseGlobalMMBuffer_93ee0); }
