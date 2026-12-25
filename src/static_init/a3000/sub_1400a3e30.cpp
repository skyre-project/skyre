// name: StaticInit_AtExit_CleanupStaticFreeList_143244290  // src: GUESS (confidence: high) (only registers sub_14179a630 for exit, which is CleanupStaticFreeList; the global at 143244290; used by QueueObjectForDeferredProcessing sub_140734ab0)
// sub_1400a3e30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179a630) (tail call)
extern "C" void sub_14179a630();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a3e30() { return crt_atexit((void*)sub_14179a630); }
