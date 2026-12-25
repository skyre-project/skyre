// name: StaticInit_BSSpinLock_1431ecc68  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by TESDataHandler::ConstructObject sub_1401c1050)
// sub_140087c00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1431ecc68) (tail call)
extern "C" char DAT_1431ecc68[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_140087c00() { return BSReadWriteLock_ctor((void*)DAT_1431ecc68); }
