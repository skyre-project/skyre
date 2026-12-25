// name: StaticInit_AtExit_BGSLocation_ClearEntriesAndFree_14207b6f0  // src: GUESS (confidence: high) (only registers sub_141747dd0 for exit, which calls ClearEntriesAndFree; the global at 14207b6f0; used by BGSLocation::Load sub_1402984e0)
// sub_140019790 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141747dd0) (tail call)
extern "C" void sub_141747dd0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140019790() { return crt_atexit((void*)sub_141747dd0); }
