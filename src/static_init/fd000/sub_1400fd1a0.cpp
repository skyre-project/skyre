// name: StaticInit_AtExit_ReleaseStaticRefCountedSingleton_14335a438  // src: GUESS (confidence: high) (only registers sub_1417bf600 for exit, which is ReleaseStaticRefCountedSingleton; the global at 14335a438; no other use in our code)
// sub_1400fd1a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf600) (tail call)
extern "C" void sub_1417bf600();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd1a0() { return crt_atexit((void*)sub_1417bf600); }
