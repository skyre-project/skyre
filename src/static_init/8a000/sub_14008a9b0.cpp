// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT$XCU initialiser tail-calls atexit with sub_14178e1d0 as the only argument)
// sub_14008a9b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178e1d0) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_8e1d0();  // 14178e1d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14008a9b0() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_8e1d0); }
