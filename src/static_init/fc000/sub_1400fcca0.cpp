// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bef20 as the destructor)
// sub_1400fcca0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bef20) (tail call)
extern "C" void ReleaseGlobalSharedPtr_17be000();  // 1417bef20
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcca0() { return crt_atexit((void*)ReleaseGlobalSharedPtr_17be000); }
