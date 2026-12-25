// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433597b0  // src: GUESS (confidence: high) (only registers sub_1417bb780 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433597b0; no other use in our code)
// sub_1400fa290 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb780) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb780();  // 1417bb780
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa290() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb780); }
