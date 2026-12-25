// name: StaticInit_AtExit_Cleanup_GlobalPairVector_143210e00  // src: GUESS (confidence: high) (only registers sub_1417912e0 for exit, which is Cleanup_GlobalPairVector; the global at 143210e00; used by sub_14057ec70)
// sub_1400919c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417912e0) (tail call)
extern "C" void Cleanup_GlobalPairVector();  // 1417912e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400919c0() { return crt_atexit((void*)Cleanup_GlobalPairVector); }
