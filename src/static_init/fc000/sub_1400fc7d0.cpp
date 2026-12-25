// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417be890; the registered destructor is unidentified)
// sub_1400fc7d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be890) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_be890();  // 1417be890
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc7d0() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_be890); }
