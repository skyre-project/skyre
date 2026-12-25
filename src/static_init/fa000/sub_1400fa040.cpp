// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359700  // src: GUESS (confidence: high) (only registers sub_1417bb370 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359700; no other use in our code)
// sub_1400fa040 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb370) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb370();  // 1417bb370
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa040() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb370); }
