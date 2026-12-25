// name: StaticInit_fa000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit on sub_1417bc0e0 with no other logic)
// sub_1400fa9a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc0e0) (tail call)
extern "C" void StaticShutdown_ReleaseGlobalRefObj();  // 1417bc0e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa9a0() { return crt_atexit((void*)StaticShutdown_ReleaseGlobalRefObj); }
