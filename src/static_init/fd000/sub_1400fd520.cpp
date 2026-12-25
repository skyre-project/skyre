// name: StaticInit_AtExit_ReleaseStaticSharedObject_14335a540  // src: GUESS (confidence: high) (only registers sub_1417bfb00 for exit, which is ReleaseStaticSharedObject; the global at 14335a540; no other use in our code)
// sub_1400fd520 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfb00) (tail call)
extern "C" void ReleaseStaticSharedObject_bfb00();  // 1417bfb00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd520() { return crt_atexit((void*)ReleaseStaticSharedObject_bfb00); }
