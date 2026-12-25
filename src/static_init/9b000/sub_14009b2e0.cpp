// name: StaticInit_AtExit_Object_143230760  // src: GUESS (confidence: medium) (only registers sub_141794980 for exit, which hands it to sub_1417949af; the global at 143230760; used by Precipitation::Update sub_14040eed0)
// sub_14009b2e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794980) (tail call)
extern "C" void ReleaseGlobalRefCounted_Static_Deinit();  // 141794980
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b2e0() { return crt_atexit((void*)ReleaseGlobalRefCounted_Static_Deinit); }
