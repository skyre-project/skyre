// name: StaticInit_TESNPC_BSSpinLock_1431e0530  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by TESNPC::CacheResolvedFormID sub_1403bef50)
// sub_14001fe10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1431e0530) (tail call)
extern "C" char DAT_1431e0530[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_14001fe10() { return BSReadWriteLock_ctor((void*)DAT_1431e0530); }
