// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143358f30  // src: GUESS (confidence: high) (only registers sub_1417b8d00 for exit, which is ReleaseGlobalRefCountedObject; the global at 143358f30; no other use in our code)
// sub_1400f8540 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8d00) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8d00();  // 1417b8d00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8540() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8d00); }
