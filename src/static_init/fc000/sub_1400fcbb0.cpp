// name: StaticInit_AtExit_ReleaseStaticRefCountedSingleton_14335a2a8  // src: GUESS (confidence: high) (only registers sub_1417bed90 for exit, which is ReleaseStaticRefCountedSingleton; the global at 14335a2a8; no other use in our code)
// sub_1400fcbb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bed90) (tail call)
extern "C" void ReleaseStaticRefCountedSingleton_bed90();  // 1417bed90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcbb0() { return crt_atexit((void*)ReleaseStaticRefCountedSingleton_bed90); }
