// name: StaticInit_AtExit_ShutdownStaticRefCountedGlobal_143359420  // src: GUESS (confidence: high) (only registers sub_1417ba510 for exit, which is ShutdownStaticRefCountedGlobal; the global at 143359420; no other use in our code)
// sub_1400f9630 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba510) (tail call)
extern "C" void sub_1417ba510();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9630() { return crt_atexit((void*)sub_1417ba510); }
