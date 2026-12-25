// name: StaticInit_TESForm_BSSpinLock_1421a3ca0  // src: GUESS (confidence: medium) (zeroes the two dwords of a global BSSpinLock, owning thread and count; used by TESDataHandler::GenerateDefaultObjects sub_1401b72e0)
// sub_14000ef20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_1421a3ca0) (tail call)
extern "C" char DAT_1421a3ca0[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_14000ef20() { return BSReadWriteLock_ctor((void*)DAT_1421a3ca0); }
