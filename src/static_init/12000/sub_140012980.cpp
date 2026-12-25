// name: StaticInit_BSSpinLock_1421a4278  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by BSPointerHandleManager::GetHandle sub_14017e4b0)
// sub_140012980 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1421a4278) (tail call)
extern "C" char DAT_1421a4278[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_140012980() { return BSReadWriteLock_ctor((void*)DAT_1421a4278); }
