// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433595a0  // src: GUESS (confidence: high) (only registers sub_1417bac90 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433595a0; no other use in our code)
// sub_1400f9b70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bac90) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bac90();  // 1417bac90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9b70() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bac90); }
