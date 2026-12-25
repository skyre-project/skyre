// name: RegisterStaticDtor_fa000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bc810 as the static destructor)
// sub_1400fafb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc810) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bc810();  // 1417bc810
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fafb0() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bc810); }
