// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359580  // src: GUESS (confidence: high) (only registers sub_1417babf0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359580; no other use in our code)
// sub_1400f9b00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417babf0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_babf0();  // 1417babf0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9b00() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_babf0); }
