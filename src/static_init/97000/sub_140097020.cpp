// name: StaticInit_AtExit_ReleaseStaticBuffer_1432207c8  // src: GUESS (confidence: high) (only registers sub_141792cd0 for exit, which is ReleaseStaticBuffer; the global at 1432207c8; used by TranslateUIString sub_1406061f0)
// sub_140097020 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792cd0) (tail call)
extern "C" void ReleaseStaticBuffer_92cd0();  // 141792cd0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140097020() { return crt_atexit((void*)ReleaseStaticBuffer_92cd0); }
