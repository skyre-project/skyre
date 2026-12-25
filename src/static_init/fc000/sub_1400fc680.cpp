// name: StaticInit_AtExit_ReleaseStaticRefCountedSingleton_14335a148  // src: GUESS (confidence: high) (only registers sub_1417be6b0 for exit, which is ReleaseStaticRefCountedSingleton; the global at 14335a148; no other use in our code)
// sub_1400fc680 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be6b0) (tail call)
extern "C" void ReleaseStaticRefCountedSingleton_be6b0();  // 1417be6b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc680() { return crt_atexit((void*)ReleaseStaticRefCountedSingleton_be6b0); }
