// name: StaticInit_AtExit_MemoryManager_SharedPtrControlBlock_Decref_14369ae70  // src: GUESS (confidence: high) (only registers sub_14173c010 for exit, which calls SharedPtrControlBlock_Decref; the global at 14369ae70; used by MemoryManager::InitAllocatorNodes sub_1415e3d60)
// sub_140007b40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173c010) (tail call)
extern "C" void sub_14173c010();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007b40() { return crt_atexit((void*)sub_14173c010); }
