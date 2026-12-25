// name: StaticInit_AtExit_Object_1420b67d0  // src: GUESS (confidence: medium) (only registers sub_141797ea0 for exit, which cleans up; the global at 1420b67d0; used by InitGlobalSubsystems sub_14066ecb0)
// sub_1400a0750 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797ea0) (tail call)
extern "C" void sub_141797ea0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0750() { return crt_atexit((void*)sub_141797ea0); }
