// name: StaticInit_fc000_RegisterAtExit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single global destructor thunk)
// sub_1400fc580 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be570) (tail call)
extern "C" void ReleaseRefCountedGlobal_be570();  // 1417be570
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc580() { return crt_atexit((void*)ReleaseRefCountedGlobal_be570); }
