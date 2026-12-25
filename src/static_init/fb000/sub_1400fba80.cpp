// name: StaticInit_RegisterAtexit_fb000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bd6c0; no class owner)
// sub_1400fba80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd6c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd6c0();  // 1417bd6c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fba80() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd6c0); }
