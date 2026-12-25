// name: StaticInit_AtExit_ReleaseGlobalRefCountedSingleton_143359908  // src: GUESS (confidence: high) (only registers sub_1417bbd70 for exit, which is ReleaseGlobalRefCountedSingleton; the global at 143359908; no other use in our code)
// sub_1400fa740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbd70) (tail call)
extern "C" void sub_1417bbd70();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa740() { return crt_atexit((void*)sub_1417bbd70); }
