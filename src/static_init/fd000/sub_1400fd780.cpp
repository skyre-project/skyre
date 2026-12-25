// name: StaticInit_AtExit_ReleaseGlobalRefObject_14335b608  // src: GUESS (confidence: high) (only registers sub_1417bfec0 for exit, which is ReleaseGlobalRefObject; the global at 14335b608; no other use in our code)
// sub_1400fd780 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfec0) (tail call)
extern "C" void ReleaseGlobalRefObject_bfec0();  // 1417bfec0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd780() { return crt_atexit((void*)ReleaseGlobalRefObject_bfec0); }
