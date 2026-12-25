// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bc720 as the handler)
// sub_1400faea0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc720) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc720();  // 1417bc720
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faea0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc720); }
