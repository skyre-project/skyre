// name: StaticInit_AtExit_Object_1420b6578  // src: GUESS (confidence: medium) (only registers sub_141797f90 for exit, which cleans up; the global at 1420b6578; used by InitGlobalSubsystems sub_14066ecb0)
// sub_1400a0840 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141797f90) (tail call)
extern "C" void sub_141797f90();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a0840() { return crt_atexit((void*)sub_141797f90); }
