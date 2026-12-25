// name: StaticInit_AtExit_ReleaseGlobalSharedRef_1433d36b0  // src: GUESS (confidence: high) (only registers sub_1417c0060 for exit, which is ReleaseGlobalSharedRef; the global at 1433d36b0; no other use in our code)
// sub_1400fd980 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0060) (tail call)
extern "C" void ReleaseGlobalSharedRef();  // 1417c0060
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd980() { return crt_atexit((void*)ReleaseGlobalSharedRef); }
