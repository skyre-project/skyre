// name: StaticInit_AtExit_StaticInit_ReleaseGlobalRefCounted_14335a520  // src: GUESS (confidence: high) (only registers sub_1417bfa60 for exit, which is StaticInit_ReleaseGlobalRefCounted; the global at 14335a520; no other use in our code)
// sub_1400fd4b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfa60) (tail call)
extern "C" void sub_1417bfa60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd4b0() { return crt_atexit((void*)sub_1417bfa60); }
