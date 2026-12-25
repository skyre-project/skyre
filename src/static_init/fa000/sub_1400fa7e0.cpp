// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359918  // src: GUESS (confidence: high) (only registers sub_1417bbe60 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359918; no other use in our code)
// sub_1400fa7e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbe60) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bbe60();  // 1417bbe60
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa7e0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bbe60); }
