// name: StaticInit_fa000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc860 as its handler)
// sub_1400fafc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc860) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_bc860();  // 1417bc860
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fafc0() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_bc860); }
