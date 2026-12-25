// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143351558  // src: GUESS (confidence: high) (only registers sub_1417b8060 for exit, which is ReleaseGlobalRefCountedObject; the global at 143351558; no other use in our code)
// sub_1400f63f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8060) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8060();  // 1417b8060
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f63f0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8060); }
