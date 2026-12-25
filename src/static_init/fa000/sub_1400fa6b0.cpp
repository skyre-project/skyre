// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433598e8  // src: GUESS (confidence: high) (only registers sub_1417bbcd0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433598e8; no other use in our code)
// sub_1400fa6b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbcd0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bbcd0();  // 1417bbcd0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa6b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bbcd0); }
