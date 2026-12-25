// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359210  // src: GUESS (confidence: high) (only registers sub_1417b9b60 for exit, which is ReleaseStaticRefCountedObject; the global at 143359210; no other use in our code)
// sub_1400f8f40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9b60) (tail call)
extern "C" void sub_1417b9b60();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8f40() { return crt_atexit((void*)sub_1417b9b60); }
