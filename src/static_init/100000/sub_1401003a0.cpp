// name: StaticInit_BSSpinLock_1433d40a8  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by Sky::UpdateHDRValues sub_140415660)
// sub_1401003a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1433d40a8) (tail call)
extern "C" char DAT_1433d40a8[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1401003a0() { return BSReadWriteLock_ctor((void*)DAT_1433d40a8); }
