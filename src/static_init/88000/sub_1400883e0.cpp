// name: StaticInit_BSSpinLock_1431ecc80  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by ResetFormSubsystem sub_1404c9450)
// sub_1400883e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1431ecc80) (tail call)
extern "C" char DAT_1431ecc80[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400883e0() { return BSReadWriteLock_ctor((void*)DAT_1431ecc80); }
