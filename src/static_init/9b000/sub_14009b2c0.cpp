// name: StaticInit_AtExit_Main_Object_143230748  // src: GUESS (confidence: medium) (only registers sub_141794900 for exit, which hands it to sub_14179492f; the global at 143230748; used by Main::Shutdown sub_140654610)
// sub_14009b2c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794900) (tail call)
extern "C" void sub_141794900();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b2c0() { return crt_atexit((void*)sub_141794900); }
