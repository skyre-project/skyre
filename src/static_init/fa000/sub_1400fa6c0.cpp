// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_1433598d8  // src: GUESS (confidence: high) (only registers sub_1417bbd20 for exit, which is ReleaseStaticRefCountedObject; the global at 1433598d8; no other use in our code)
// sub_1400fa6c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbd20) (tail call)
extern "C" void sub_1417bbd20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa6c0() { return crt_atexit((void*)sub_1417bbd20); }
