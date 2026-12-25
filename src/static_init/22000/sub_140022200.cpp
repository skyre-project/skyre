// name: StaticInit_AtExit_TESTopicInfo_TESTopicInfo_ClearResponseData_14209dfe8  // src: GUESS (confidence: high) (only registers sub_14174cfe0 for exit, which calls TESTopicInfo::ClearResponseData; the global at 14209dfe8; used by TESTopicInfo::SetFlag0x2000Bit sub_1403f29c0)
// sub_140022200 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174cfe0) (tail call)
extern "C" void sub_14174cfe0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140022200() { return crt_atexit((void*)sub_14174cfe0); }
