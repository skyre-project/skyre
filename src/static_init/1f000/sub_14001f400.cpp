// name: StaticInit_AtExit_BGSRefAlias_BGSRefAlias_ResetFillEntries_14209a4a0  // src: GUESS (confidence: high) (only registers sub_14174b5d0 for exit, which calls BGSRefAlias::ResetFillEntries; the global at 14209a4a0; used by BGSRefAlias::Load sub_1403a0490)
// sub_14001f400 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b5d0) (tail call)
extern "C" void sub_14174b5d0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f400() { return crt_atexit((void*)sub_14174b5d0); }
