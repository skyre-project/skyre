// name: StaticInit_AtExit_ReleaseStaticMMPointer_143204d60  // src: GUESS (confidence: high) (only registers sub_1417910c0 for exit, which is ReleaseStaticMMPointer; the global at 143204d60; used by BNetAccountMenu::HandleGFxFunction sub_14057b4a0)
// sub_140091760 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417910c0) (tail call)
extern "C" void ReleaseStaticMMPointer();  // 1417910c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091760() { return crt_atexit((void*)ReleaseStaticMMPointer); }
