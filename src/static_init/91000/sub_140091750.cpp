// name: StaticInit_AtExit_ReleaseStaticGlobalBuffer_143204d70  // src: GUESS (confidence: high) (only registers sub_141791060 for exit, which is ReleaseStaticGlobalBuffer; the global at 143204d70; used by sub_14057c360)
// sub_140091750 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791060) (tail call)
extern "C" void ReleaseStaticGlobalBuffer_91060();  // 141791060
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091750() { return crt_atexit((void*)ReleaseStaticGlobalBuffer_91060); }
