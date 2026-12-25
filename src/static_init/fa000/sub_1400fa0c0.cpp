// name: StaticInit_AtExit_ReleaseStaticRefCountedGlobal_143359710  // src: GUESS (confidence: high) (only registers sub_1417bb460 for exit, which is ReleaseStaticRefCountedGlobal; the global at 143359710; no other use in our code)
// sub_1400fa0c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb460) (tail call)
extern "C" void sub_1417bb460();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa0c0() { return crt_atexit((void*)sub_1417bb460); }
