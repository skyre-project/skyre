// name: StaticInit_AtExit_ReleaseRefCountedGlobal_143359560  // src: GUESS (confidence: high) (only registers sub_1417bab50 for exit, which is ReleaseRefCountedGlobal; the global at 143359560; no other use in our code)
// sub_1400f9a90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bab50) (tail call)
extern "C" void ReleaseRefCountedGlobal_bab50();  // 1417bab50
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9a90() { return crt_atexit((void*)ReleaseRefCountedGlobal_bab50); }
