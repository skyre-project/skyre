// name: StaticInit_AtExit_ReleaseRecordBlockRange_14369ad70  // src: GUESS (confidence: high) (only registers sub_14173bb50 for exit, which calls ReleaseRecordBlockRange; the global at 14369ad70; used by MemoryManager::Shutdown sub_1415bb9b0)
// sub_140007940 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bb50) (tail call)
extern "C" void sub_14173bb50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007940() { return crt_atexit((void*)sub_14173bb50); }
