// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359938  // src: GUESS (confidence: high) (only registers sub_1417bbf00 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359938; no other use in our code)
// sub_1400fa850 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbf00) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bbf00();  // 1417bbf00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa850() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bbf00); }
