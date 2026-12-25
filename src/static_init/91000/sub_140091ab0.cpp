// name: StaticInit_AtExit_Object_143210e40  // src: GUESS (confidence: medium) (only registers sub_141791420 for exit, which hands it to sub_1415a743c; the global at 143210e40; used by DispatchCommandCode sub_140582850)
// sub_140091ab0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791420) (tail call)
extern "C" void StaticVector_Destroy();  // 141791420
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091ab0() { return crt_atexit((void*)StaticVector_Destroy); }
