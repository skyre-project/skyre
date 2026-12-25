// name: StaticInit_fb000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd760 as the exit handler)
// sub_1400fbb10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd760) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalRefCounted_bd760();  // 1417bd760
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbb10() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalRefCounted_bd760); }
