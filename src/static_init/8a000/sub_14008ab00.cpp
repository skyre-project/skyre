// name: StaticInit_AtExit_Object_143203538  // src: GUESS (confidence: medium) (only registers sub_14178e300 for exit, which hands it to sub_14178e32f; the global at 143203538; used by Script::ToggleLODLandFunction sub_14036e9d0)
// sub_14008ab00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178e300) (tail call)
extern "C" void sub_14178e300();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008ab00() { return crt_atexit((void*)sub_14178e300); }
