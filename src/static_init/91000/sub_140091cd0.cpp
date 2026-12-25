// name: StaticInit_AtExit_ShutdownGlobalObject_143210f50  // src: GUESS (confidence: high) (only registers sub_141791670 for exit, which is ShutdownGlobalObject; the global at 143210f50; used by InitializeGlobalState sub_1405983c0)
// sub_140091cd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791670) (tail call)
extern "C" void ShutdownGlobalObject_91670();  // 141791670
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091cd0() { return crt_atexit((void*)ShutdownGlobalObject_91670); }
