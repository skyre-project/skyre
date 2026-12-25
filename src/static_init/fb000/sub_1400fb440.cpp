// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359c68  // src: GUESS (confidence: high) (only registers sub_1417bce50 for exit, which is ReleaseStaticRefCountedObject; the global at 143359c68; no other use in our code)
// sub_1400fb440 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bce50) (tail call)
extern "C" void sub_1417bce50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb440() { return crt_atexit((void*)sub_1417bce50); }
