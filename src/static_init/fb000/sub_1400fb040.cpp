// name: StaticInit_AtExit_ReleaseGlobalSharedControlBlock_143359b38  // src: GUESS (confidence: high) (only registers sub_1417bc900 for exit, which is ReleaseGlobalSharedControlBlock; the global at 143359b38; no other use in our code)
// sub_1400fb040 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc900) (tail call)
extern "C" void ReleaseGlobalSharedControlBlock_bc900();  // 1417bc900
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb040() { return crt_atexit((void*)ReleaseGlobalSharedControlBlock_bc900); }
