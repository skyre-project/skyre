// name: StaticInit_AtExit_Object_1433017e8  // src: GUESS (confidence: medium) (only registers sub_1417b1960 for exit, which hands it to sub_1417b1996; the global at 1433017e8; used by MemoryManager::UnregisterArchive sub_140eb4ed0)
// sub_1400e4970 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1960) (tail call)
extern "C" void sub_1417b1960();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e4970() { return crt_atexit((void*)sub_1417b1960); }
