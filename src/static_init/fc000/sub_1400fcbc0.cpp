// name: StaticInit_RegisterAtexitDtor_fc000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bede0, likely a global destructor)
// sub_1400fcbc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bede0) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_bede0();  // 1417bede0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcbc0() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_bede0); }
