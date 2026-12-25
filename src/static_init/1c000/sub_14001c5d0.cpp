// name: StaticInit_AtExit_BGSMaterialType_Object_14207e298  // src: GUESS (confidence: medium) (only registers sub_141749e10 for exit, which hands it to sub_140322a60; the global at 14207e298; used by BGSMaterialType::InitItemImpl sub_1403225d0)
// sub_14001c5d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141749e10) (tail call)
extern "C" void sub_141749e10();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001c5d0() { return crt_atexit((void*)sub_141749e10); }
