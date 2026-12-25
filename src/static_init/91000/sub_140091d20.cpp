// name: StaticInit_AtExit_MemoryManager_FreeGlobalMMAllocation_143210ec0  // src: GUESS (confidence: high) (only registers sub_141791770 for exit, which is FreeGlobalMMAllocation; the global at 143210ec0; used by MemoryManager::InitWithRootPath sub_1405966f0)
// sub_140091d20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791770) (tail call)
extern "C" void sub_141791770();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091d20() { return crt_atexit((void*)sub_141791770); }
