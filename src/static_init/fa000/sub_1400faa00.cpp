// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_1433599c8  // src: GUESS (confidence: high) (only registers sub_1417bc130 for exit, which is ReleaseStaticRefCountedGlobal; the global at 1433599c8; no other use in our code)
// sub_1400faa00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc130) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_bc130();  // 1417bc130
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faa00() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_bc130); }
