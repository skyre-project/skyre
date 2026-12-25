// name: StaticInit_AtExit_BGSRefAlias_BGSRefAlias_ClearElementArray_14209a410  // src: GUESS (confidence: high) (only registers sub_14174b5e0 for exit, which calls BGSRefAlias::ClearElementArray; the global at 14209a410; used by BGSRefAlias::Load sub_1403a0490)
// sub_14001f410 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b5e0) (tail call)
extern "C" void sub_14174b5e0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001f410() { return crt_atexit((void*)sub_14174b5e0); }
