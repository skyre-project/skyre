// name: StaticInit_AtExit_TESObjectCELL_BSTHashMap_14207bb10  // src: GUESS (confidence: high) (only registers sub_141748b00 for exit, which calls BSTHashMap::Clear; the global at 14207bb10; used by TESObjectCELL::TestObjectAgainstMultibounds sub_1402ca230)
// sub_14001a8e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141748b00) (tail call)
extern "C" void sub_141748b00();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001a8e0() { return crt_atexit((void*)sub_141748b00); }
