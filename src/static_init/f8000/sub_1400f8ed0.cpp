// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433591f0  // src: GUESS (confidence: high) (only registers sub_1417b9ac0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433591f0; no other use in our code)
// sub_1400f8ed0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9ac0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9ac0();  // 1417b9ac0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8ed0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9ac0); }
