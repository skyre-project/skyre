// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359de8  // src: GUESS (confidence: high) (only registers sub_1417bd5d0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359de8; no other use in our code)
// sub_1400fb9e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd5d0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd5d0();  // 1417bd5d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb9e0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd5d0); }
