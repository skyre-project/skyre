// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_1433565b8  // src: GUESS (confidence: high) (only registers sub_1417b85a0 for exit, which is ReleaseGlobalRefCountedObject; the global at 1433565b8; no other use in our code)
// sub_1400f8060 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b85a0) (tail call)
extern "C" void sub_1417b85a0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8060() { return crt_atexit((void*)sub_1417b85a0); }
