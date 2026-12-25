// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335b5c8  // src: GUESS (confidence: high) (only registers sub_1417bfd80 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335b5c8; no other use in our code)
// sub_1400fd690 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfd80) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_bfd80();  // 1417bfd80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd690() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_bfd80); }
