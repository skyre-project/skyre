// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359e38  // src: GUESS (confidence: high) (only registers sub_1417bd800 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359e38; no other use in our code)
// sub_1400fbba0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd800) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd800();  // 1417bd800
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbba0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd800); }
