// name: StaticInit_AtExit_CallGlobalObjectVirtual228_1432111a8  // src: GUESS (confidence: high) (only registers sub_141791aa0 for exit, which is CallGlobalObjectVirtual228; the global at 1432111a8; used by ModManagerMenu::ModManagerMenu sub_1405aef50)
// sub_140091f60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791aa0) (tail call)
extern "C" void sub_141791aa0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091f60() { return crt_atexit((void*)sub_141791aa0); }
