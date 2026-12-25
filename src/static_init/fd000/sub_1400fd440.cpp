// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a500  // src: GUESS (confidence: high) (only registers sub_1417bf9c0 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a500; no other use in our code)
// sub_1400fd440 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf9c0) (tail call)
extern "C" void sub_1417bf9c0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd440() { return crt_atexit((void*)sub_1417bf9c0); }
