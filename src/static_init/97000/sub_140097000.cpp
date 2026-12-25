// name: StaticInit_AtExit_Static_ReleaseGlobalObject_1432207d8  // src: GUESS (confidence: high) (only registers sub_141792c10 for exit, which is Static_ReleaseGlobalObject; the global at 1432207d8; used by MainMenu::UpdateLoadingStatus sub_140605a40)
// sub_140097000 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792c10) (tail call)
extern "C" void Static_ReleaseGlobalObject();  // 141792c10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140097000() { return crt_atexit((void*)Static_ReleaseGlobalObject); }
