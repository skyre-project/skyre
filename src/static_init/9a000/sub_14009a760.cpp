// name: StaticInit_AtExit_BGSSaveLoadManager_StaticInit_FreeGlobalBuffer_14322ff50  // src: GUESS (confidence: high) (only registers sub_141793d10 for exit, which is StaticInit_FreeGlobalBuffer; the global at 14322ff50; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a760 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793d10) (tail call)
extern "C" void StaticInit_FreeGlobalBuffer();  // 141793d10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a760() { return crt_atexit((void*)StaticInit_FreeGlobalBuffer); }
