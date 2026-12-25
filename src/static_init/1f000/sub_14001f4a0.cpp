// name: StaticInit_AtExit_BGSRelationship_BGSRelationship_ClearNpcEntries_14209a578  // src: GUESS (confidence: high) (only registers sub_14174b650 for exit, which calls BGSRelationship::ClearNpcEntries; the global at 14209a578; used by BGSRelationship::InitItemImpl sub_1403a48c0)
// sub_14001f4a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b650) (tail call)
extern "C" void sub_14174b650();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f4a0() { return crt_atexit((void*)sub_14174b650); }
