// name: StaticInit_Actor_BSSpinLock_143243f88  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by GetFloatFromByteKeyIndex sub_1406e2d40)
// sub_1400a2ce0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_143243f88) (tail call)
extern "C" char DAT_143243f88[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400a2ce0() { return BSReadWriteLock_ctor((void*)DAT_143243f88); }
