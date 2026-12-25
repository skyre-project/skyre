// name: StaticInit_AtExit_TESFile_BSInputDevice_FreeEntryTable_1420795f8  // src: GUESS (confidence: high) (only registers sub_141742260 for exit, which calls BSInputDevice::FreeEntryTable; the global at 1420795f8; used by TESFile::GetOrLoadStringTable sub_140210ea0)
// sub_140010be0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141742260) (tail call)
extern "C" void sub_141742260();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140010be0() { return crt_atexit((void*)sub_141742260); }
