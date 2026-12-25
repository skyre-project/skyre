// name: StaticInit_AtExit_BGSLocation_BGSLocation_ClearEntryArray_14207b6c0  // src: GUESS (confidence: high) (only registers sub_141747dc0 for exit, which calls BGSLocation::ClearEntryArray; the global at 14207b6c0; used by BGSLocation::Load sub_1402984e0)
// sub_140019780 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141747dc0) (tail call)
extern "C" void sub_141747dc0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140019780() { return crt_atexit((void*)sub_141747dc0); }
