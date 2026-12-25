// name: StaticInit_AtExit_ReleaseStaticBuffer_143204d80  // src: GUESS (confidence: high) (only registers sub_141791000 for exit, which is ReleaseStaticBuffer; the global at 143204d80; no other use in our code)
// sub_140091740 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791000) (tail call)
extern "C" void sub_141791000();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091740() { return crt_atexit((void*)sub_141791000); }
