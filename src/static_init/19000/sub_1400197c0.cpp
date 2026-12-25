// name: StaticInit_BGSLocation_BSSpinLock_1431a5738  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by BGSLocation::TryGetLocationPair sub_14029b0b0)
// sub_1400197c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1431a5738) (tail call)
extern "C" char DAT_1431a5738[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400197c0() { return BSReadWriteLock_ctor((void*)DAT_1431a5738); }
