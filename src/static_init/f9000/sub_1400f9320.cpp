// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359340  // src: GUESS (confidence: high) (only registers sub_1417ba0b0 for exit, which is ReleaseStaticRefCountedObject; the global at 143359340; no other use in our code)
// sub_1400f9320 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba0b0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_ba0b0();  // 1417ba0b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9320() { return crt_atexit((void*)ReleaseStaticRefCountedObject_ba0b0); }
