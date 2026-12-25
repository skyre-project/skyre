// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with a single static-object callback; no class owner)
// sub_1400fb3d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcdb0) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_bcdb0();  // 1417bcdb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb3d0() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_bcdb0); }
