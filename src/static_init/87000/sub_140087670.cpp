// name: StaticInit_AtExit_Object_1431ecc18  // src: GUESS (confidence: medium) (only registers sub_14178d1f0 for exit, which hands it to sub_14178d216; the global at 1431ecc18; used by BSTempEffectSimpleDecal::InitSharedQueuedFile sub_1404b0f70)
// sub_140087670 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178d1f0) (tail call)
extern "C" void ReleaseRefCountedSingleton_8d1f0();  // 14178d1f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140087670() { return crt_atexit((void*)ReleaseRefCountedSingleton_8d1f0); }
