// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359e28  // src: GUESS (confidence: high) (only registers sub_1417bd710 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359e28; no other use in our code)
// sub_1400fbb00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd710) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd710();  // 1417bd710
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbb00() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd710); }
