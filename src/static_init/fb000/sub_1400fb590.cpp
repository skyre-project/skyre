// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_143359cc8  // src: GUESS (confidence: high) (only registers sub_1417bd030 for exit, which is ReleaseStaticRefCountedGlobal; the global at 143359cc8; no other use in our code)
// sub_1400fb590 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd030) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_bd030();  // 1417bd030
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb590() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_bd030); }
