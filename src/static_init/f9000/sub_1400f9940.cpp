// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359500  // src: GUESS (confidence: high) (only registers sub_1417ba970 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359500; no other use in our code)
// sub_1400f9940 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba970) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba970();  // 1417ba970
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9940() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba970); }
