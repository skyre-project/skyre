// name: StaticInit_AtExit_ReleaseStaticSharedPointer_143359380  // src: GUESS (confidence: high) (only registers sub_1417ba1f0 for exit, which is ReleaseStaticSharedPointer; the global at 143359380; no other use in our code)
// sub_1400f9400 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba1f0) (tail call)
extern "C" void ReleaseStaticSharedPointer();  // 1417ba1f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9400() { return crt_atexit((void*)ReleaseStaticSharedPointer); }
