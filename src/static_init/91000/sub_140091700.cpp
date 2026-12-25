// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_143204d40  // src: GUESS (confidence: high) (only registers sub_141790ec0 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 143204d40; used by sub_14057c1b0)
// sub_140091700 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141790ec0) (tail call)
extern "C" void sub_141790ec0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091700() { return crt_atexit((void*)sub_141790ec0); }
