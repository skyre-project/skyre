// name: StaticInit_AtExit_ReleaseGlobalSharedObject_14335a5b0  // src: GUESS (confidence: high) (only registers sub_1417bfc90 for exit, which is ReleaseGlobalSharedObject; the global at 14335a5b0; no other use in our code)
// sub_1400fd610 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfc90) (tail call)
extern "C" void ReleaseGlobalSharedObject_bfc90();  // 1417bfc90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd610() { return crt_atexit((void*)ReleaseGlobalSharedObject_bfc90); }
