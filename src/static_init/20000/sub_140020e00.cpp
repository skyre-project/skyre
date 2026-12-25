// name: StaticInit_AtExit_TESQuest_BSTArray16_ReleaseEntries_14209cc30  // src: GUESS (confidence: high) (only registers sub_14174c4a0 for exit, which calls BSTArray16_ReleaseEntries; the global at 14209cc30; used by TESQuest::LoadVariables sub_1403d2c90)
// sub_140020e00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174c4a0) (tail call)
extern "C" void sub_14174c4a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140020e00() { return crt_atexit((void*)sub_14174c4a0); }
