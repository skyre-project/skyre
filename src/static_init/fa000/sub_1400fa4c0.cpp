// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bba50, a global destructor)
// sub_1400fa4c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bba50) (tail call)
extern "C" void ReleaseStaticSharedPtr_bba50();  // 1417bba50
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa4c0() { return crt_atexit((void*)ReleaseStaticSharedPtr_bba50); }
