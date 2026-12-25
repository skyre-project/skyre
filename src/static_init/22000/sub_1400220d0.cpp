// name: StaticInit_AtExit_ReleaseStaticGlobalBuffer_1431e0a20  // src: GUESS (confidence: high) (only registers sub_14174ce80 for exit, which is ReleaseStaticGlobalBuffer; the global at 1431e0a20; no other use in our code)
// sub_1400220d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174ce80) (tail call)
extern "C" void ReleaseStaticGlobalBuffer_4ce80();  // 14174ce80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400220d0() { return crt_atexit((void*)ReleaseStaticGlobalBuffer_4ce80); }
