// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359d98  // src: GUESS (confidence: high) (only registers sub_1417bd4e0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359d98; no other use in our code)
// sub_1400fb8d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd4e0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd4e0();  // 1417bd4e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb8d0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd4e0); }
