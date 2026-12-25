// name: StaticInit_AtExit_ReleaseStaticSingleton_143359b68  // src: GUESS (confidence: high) (only registers sub_1417bc950 for exit, which is ReleaseStaticSingleton; the global at 143359b68; no other use in our code)
// sub_1400fb0a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc950) (tail call)
extern "C" void ReleaseStaticSingleton_bc950();  // 1417bc950
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb0a0() { return crt_atexit((void*)ReleaseStaticSingleton_bc950); }
