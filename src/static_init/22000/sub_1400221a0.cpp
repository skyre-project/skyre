// name: StaticInit_AtExit_TESTopicInfo_TESTopicInfo_ClearEntryArray_14209dee0  // src: GUESS (confidence: high) (only registers sub_14174cfb0 for exit, which calls TESTopicInfo::ClearEntryArray; the global at 14209dee0; used by TESTopicInfo::UpdateFormKeyMapping sub_1403f5a10)
// sub_1400221a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174cfb0) (tail call)
extern "C" void sub_14174cfb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400221a0() { return crt_atexit((void*)sub_14174cfb0); }
