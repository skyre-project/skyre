// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_14335a328  // src: GUESS (confidence: high) (only registers sub_1417bf010 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 14335a328; no other use in our code)
// sub_1400fcd70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf010) (tail call)
extern "C" void sub_1417bf010();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcd70() { return crt_atexit((void*)sub_1417bf010); }
