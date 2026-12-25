// name: StaticInit_BSSpinLock_1433508f0  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by BSReadWriteLock::LockForRead sub_140ce3250)
// sub_1400f0c60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1433508f0) (tail call)
extern "C" char DAT_1433508f0[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400f0c60() { return BSReadWriteLock_ctor((void*)DAT_1433508f0); }
