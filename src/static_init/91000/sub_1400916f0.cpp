// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_143204d28  // src: GUESS (confidence: high) (only registers sub_141790e70 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 143204d28; used by sub_14057b9c0)
// sub_1400916f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141790e70) (tail call)
extern "C" void ReleaseStaticGFxValue();  // 141790e70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400916f0() { return crt_atexit((void*)ReleaseStaticGFxValue); }
