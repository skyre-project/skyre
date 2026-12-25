// name: StaticInit_AtExit_ClearGlobalNodeList_1421a3f00  // src: GUESS (confidence: high) (only registers sub_1417423c0 for exit, which is ClearGlobalNodeList; the global at 1421a3f00; used by TESForm::InitializeWithItems sub_140214220)
// sub_140010e00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417423c0) (tail call)
extern "C" void sub_1417423c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140010e00() { return crt_atexit((void*)sub_1417423c0); }
