// name: StaticInit_AtExit_TESTopicInfo_BSTScatterTable_14209deb0  // src: GUESS (confidence: high) (only registers sub_14174cf80 for exit, which calls BSTScatterTable::Clear; the global at 14209deb0; used by TESTopicInfo::KillSDM sub_1403f1380)
// sub_140022190 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174cf80) (tail call)
extern "C" void sub_14174cf80();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140022190() { return crt_atexit((void*)sub_14174cf80); }
