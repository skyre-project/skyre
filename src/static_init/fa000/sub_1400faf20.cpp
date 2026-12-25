// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359b08  // src: GUESS (confidence: high) (only registers sub_1417bc770 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359b08; no other use in our code)
// sub_1400faf20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc770) (tail call)
extern "C" void sub_1417bc770();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faf20() { return crt_atexit((void*)sub_1417bc770); }
