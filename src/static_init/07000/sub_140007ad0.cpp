// name: StaticInit_AtExit_MemoryManager_SharedPtrControlBlock_Decref_14369ae28  // src: GUESS (confidence: high) (only registers sub_14173bf40 for exit, which calls SharedPtrControlBlock_Decref; the global at 14369ae28; used by MemoryManager::Shutdown sub_1415bb9b0)
// sub_140007ad0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bf40) (tail call)
extern "C" void sub_14173bf40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007ad0() { return crt_atexit((void*)sub_14173bf40); }
