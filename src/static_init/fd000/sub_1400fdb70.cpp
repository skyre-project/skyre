// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_1433d3720  // src: GUESS (confidence: high) (only registers sub_1417c0330 for exit, which is ReleaseStaticRefCountedGlobal; the global at 1433d3720; no other use in our code)
// sub_1400fdb70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0330) (tail call)
extern "C" void sub_1417c0330();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fdb70() { return crt_atexit((void*)sub_1417c0330); }
