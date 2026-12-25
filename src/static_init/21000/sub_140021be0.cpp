// name: StaticInit_AtExit_TESRace_ReleaseRecordArray_14209ccb0  // src: GUESS (confidence: high) (only registers sub_14174cae0 for exit, which calls ReleaseRecordArray; the global at 14209ccb0; used by TESRace::InitEquipPairTables sub_1403e8bf0)
// sub_140021be0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174cae0) (tail call)
extern "C" void sub_14174cae0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140021be0() { return crt_atexit((void*)sub_14174cae0); }
