// name: StaticInit_AtExit_GFxValue_ObjectInterface_ObjectRelease_143211b28  // src: GUESS (confidence: high) (only registers sub_141792830 for exit, which calls GFxValue::ObjectInterface::ObjectRelease; the global at 143211b28; used by sub_140600350)
// sub_140093b90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792830) (tail call)
extern "C" void sub_141792830();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093b90() { return crt_atexit((void*)sub_141792830); }
