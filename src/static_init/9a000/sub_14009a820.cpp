// name: StaticInit_AtExit_BGSSaveLoadManager_ReleaseGlobalStaticBuffer_14322ff40  // src: GUESS (confidence: high) (only registers sub_141793f40 for exit, which is ReleaseGlobalStaticBuffer; the global at 14322ff40; used by BGSSaveLoadManager::BGSSaveLoadManager sub_140621be0)
// sub_14009a820 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141793f40) (tail call)
extern "C" void ReleaseGlobalStaticBuffer();  // 141793f40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a820() { return crt_atexit((void*)ReleaseGlobalStaticBuffer); }
