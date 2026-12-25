// name: StaticInit_AtExit_ReleaseRefCountedSingleton_14335a398  // src: GUESS (confidence: high) (only registers sub_1417bf2e0 for exit, which is ReleaseRefCountedSingleton; the global at 14335a398; no other use in our code)
// sub_1400fcf70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf2e0) (tail call)
extern "C" void ReleaseRefCountedSingleton_bf2e0();  // 1417bf2e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcf70() { return crt_atexit((void*)ReleaseRefCountedSingleton_bf2e0); }
