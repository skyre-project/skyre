// name: StaticInit_AtExit_ShutdownGlobalRefCountedSingleton_1433594c0  // src: GUESS (confidence: high) (only registers sub_1417ba830 for exit, which is ShutdownGlobalRefCountedSingleton; the global at 1433594c0; no other use in our code)
// sub_1400f9860 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba830) (tail call)
extern "C" void sub_1417ba830();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9860() { return crt_atexit((void*)sub_1417ba830); }
