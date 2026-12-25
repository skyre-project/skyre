// name: StaticInit_AtExit_ReleaseStaticSharedPtr_143359460  // src: GUESS (confidence: high) (only registers sub_1417ba650 for exit, which is ReleaseStaticSharedPtr; the global at 143359460; no other use in our code)
// sub_1400f9710 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba650) (tail call)
extern "C" void ReleaseStaticSharedPtr_ba650();  // 1417ba650
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9710() { return crt_atexit((void*)ReleaseStaticSharedPtr_ba650); }
