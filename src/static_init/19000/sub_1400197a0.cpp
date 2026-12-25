// name: StaticInit_AtExit_BGSLocation_BGSLocation_ClearRecordArray_14207b720  // src: GUESS (confidence: high) (only registers sub_141747de0 for exit, which calls BGSLocation::ClearRecordArray; the global at 14207b720; used by BGSLocation::LookupKeyLocked sub_14029b160)
// sub_1400197a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141747de0) (tail call)
extern "C" void sub_141747de0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400197a0() { return crt_atexit((void*)sub_141747de0); }
