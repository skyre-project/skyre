// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_14335a018  // src: GUESS (confidence: high) (only registers sub_1417be160 for exit, which is ReleaseStaticRefCountedGlobal; the global at 14335a018; no other use in our code)
// sub_1400fc230 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be160) (tail call)
extern "C" void sub_1417be160();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc230() { return crt_atexit((void*)sub_1417be160); }
