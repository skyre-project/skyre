// name: StaticInit_AtExit_StaticDeinit_ReleaseGlobalRefObj_14335a5a0  // src: GUESS (confidence: high) (only registers sub_1417bfce0 for exit, which is StaticDeinit_ReleaseGlobalRefObj; the global at 14335a5a0; no other use in our code)
// sub_1400fd620 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfce0) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalRefObj_bfce0();  // 1417bfce0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd620() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalRefObj_bfce0); }
