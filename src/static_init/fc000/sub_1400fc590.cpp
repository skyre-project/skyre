// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a0f8  // src: GUESS (confidence: high) (only registers sub_1417be5c0 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a0f8; no other use in our code)
// sub_1400fc590 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be5c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_be5c0();  // 1417be5c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc590() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_be5c0); }
