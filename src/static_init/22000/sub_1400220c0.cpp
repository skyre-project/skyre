// name: StaticInit_AtExit_StaticInit_ReleaseGlobalBuffer_1431e0a10  // src: GUESS (confidence: high) (only registers sub_14174ce20 for exit, which is StaticInit_ReleaseGlobalBuffer; the global at 1431e0a10; no other use in our code)
// sub_1400220c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174ce20) (tail call)
extern "C" void sub_14174ce20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400220c0() { return crt_atexit((void*)sub_14174ce20); }
