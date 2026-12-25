// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143351370  // src: GUESS (confidence: high) (only registers sub_1417b7ea0 for exit, which is ReleaseGlobalRefCountedObject; the global at 143351370; no other use in our code)
// sub_1400f6280 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b7ea0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b7ea0();  // 1417b7ea0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f6280() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b7ea0); }
