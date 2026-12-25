// name: StaticInit_AtExit_BGSCollisionLayer_BGSCollisionLayer_ReleaseEntries_14207bf08  // src: GUESS (confidence: high) (only registers sub_141749b20 for exit, which calls BGSCollisionLayer::ReleaseEntries; the global at 14207bf08; used by BGSCollisionLayer::InitItemImpl sub_14031a830)
// sub_14001c360 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141749b20) (tail call)
extern "C" void sub_141749b20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001c360() { return crt_atexit((void*)sub_141749b20); }
