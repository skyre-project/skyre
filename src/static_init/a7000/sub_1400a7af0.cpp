// name: StaticInit_BSSpinLock_143245560  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by Actor::AddHandleToProcessLevelList sub_14077a790)
// sub_1400a7af0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_143245560) (tail call)
extern "C" char DAT_143245560[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400a7af0() { return BSReadWriteLock_ctor((void*)DAT_143245560); }
