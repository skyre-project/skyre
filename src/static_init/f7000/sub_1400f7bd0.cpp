// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143356398  // src: GUESS (confidence: high) (only registers sub_1417b83f0 for exit, which is ReleaseStaticRefCountedObject; the global at 143356398; no other use in our code)
// sub_1400f7bd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b83f0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_b83f0();  // 1417b83f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f7bd0() { return crt_atexit((void*)ReleaseStaticRefCountedObject_b83f0); }
