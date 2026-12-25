// name: StaticInit_BSSpinLock_1431df4d0  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by TES::GetWaterHeight sub_1401a6130)
// sub_14001be20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1431df4d0) (tail call)
extern "C" char DAT_1431df4d0[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_14001be20() { return BSReadWriteLock_ctor((void*)DAT_1431df4d0); }
