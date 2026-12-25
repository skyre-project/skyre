// name: StaticInit_AtExit_Actor_Object_143211b58  // src: GUESS (confidence: medium) (only registers sub_141792a10 for exit, which hands it to sub_141792a3f; the global at 143211b58; used by Actor::ReleaseCachedSubobjects sub_140600cb0)
// sub_140093dc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792a10) (tail call)
extern "C" void sub_141792a10();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140093dc0() { return crt_atexit((void*)sub_141792a10); }
