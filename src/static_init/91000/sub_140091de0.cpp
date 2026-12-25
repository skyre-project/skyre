// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_1432111e8  // src: GUESS (confidence: high) (only registers sub_1417919a0 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 1432111e8; no other use in our code)
// sub_140091de0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417919a0) (tail call)
extern "C" void sub_1417919a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091de0() { return crt_atexit((void*)sub_1417919a0); }
