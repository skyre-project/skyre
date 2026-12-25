// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_1432111d0  // src: GUESS (confidence: high) (only registers sub_141791900 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 1432111d0; used by ModManagerMenu::Call sub_1405b01f0)
// sub_140091dc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791900) (tail call)
extern "C" void sub_141791900();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091dc0() { return crt_atexit((void*)sub_141791900); }
