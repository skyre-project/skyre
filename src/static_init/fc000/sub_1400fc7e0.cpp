// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_14335a198  // src: GUESS (confidence: high) (only registers sub_1417be8e0 for exit, which is ReleaseStaticRefCountedObject; the global at 14335a198; no other use in our code)
// sub_1400fc7e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be8e0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_be8e0();  // 1417be8e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc7e0() { return crt_atexit((void*)ReleaseStaticRefCountedObject_be8e0); }
