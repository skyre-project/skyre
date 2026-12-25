// name: StaticInit_AtExit_ReleaseStaticRefPtr_143359f48  // src: GUESS (confidence: high) (only registers sub_1417bdcb0 for exit, which is ReleaseStaticRefPtr; the global at 143359f48; no other use in our code)
// sub_1400fbf70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdcb0) (tail call)
extern "C" void ReleaseStaticRefPtr();  // 1417bdcb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbf70() { return crt_atexit((void*)ReleaseStaticRefPtr); }
