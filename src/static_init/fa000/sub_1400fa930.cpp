// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359978  // src: GUESS (confidence: high) (only registers sub_1417bc040 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359978; no other use in our code)
// sub_1400fa930 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc040) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc040();  // 1417bc040
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa930() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc040); }
