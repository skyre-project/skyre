// name: StaticInit_AtExit_hkContainerHeapAllocator_s_alloc  // src: GUESS (confidence: medium) (only registers sub_1417b05a0 for exit, which hands it to sub_140aaa700; the global at 1420bce08; the global is hkContainerHeapAllocator_s_alloc)
// sub_1400caf70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b05a0) (tail call)
extern "C" void sub_1417b05a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400caf70() { return crt_atexit((void*)sub_1417b05a0); }
