// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335b5d8  // src: GUESS (confidence: high) (only registers sub_1417bfd30 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335b5d8; no other use in our code)
// sub_1400fd680 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfd30) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bfd30();  // 1417bfd30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd680() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bfd30); }
