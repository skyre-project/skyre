// name: StaticInit_AtExit_BookMenu_MemoryManager_ReleaseStaticBuffer_143255c58  // src: GUESS (confidence: high) (only registers sub_1417a49f0 for exit, which is MemoryManager_ReleaseStaticBuffer; the global at 143255c58; used by BookMenu::OpenMenu_Impl sub_140907290)
// sub_1400b4180 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a49f0) (tail call)
extern "C" void MemoryManager_ReleaseStaticBuffer();  // 1417a49f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400b4180() { return crt_atexit((void*)MemoryManager_ReleaseStaticBuffer); }
