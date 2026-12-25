// name: StaticInit_AtExit_BSScatterTable_BSTHashMap_14207b690  // src: GUESS (confidence: high) (only registers sub_141747df0 for exit, which calls BSTHashMap::Clear; the global at 14207b690; used by BSScatterTable::RemoveKey sub_14029b390)
// sub_1400197b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141747df0) (tail call)
extern "C" void sub_141747df0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400197b0() { return crt_atexit((void*)sub_141747df0); }
