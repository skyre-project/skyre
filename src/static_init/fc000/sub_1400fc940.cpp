// name: StaticInit_AtExit_ShutdownGlobalRefCountedObject_14335a208  // src: GUESS (confidence: high) (only registers sub_1417bea70 for exit, which is ShutdownGlobalRefCountedObject; the global at 14335a208; no other use in our code)
// sub_1400fc940 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bea70) (tail call)
extern "C" void ShutdownGlobalRefCountedObject_bea70();  // 1417bea70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc940() { return crt_atexit((void*)ShutdownGlobalRefCountedObject_bea70); }
