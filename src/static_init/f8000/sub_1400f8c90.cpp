// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer; no engine-level name)
// sub_1400f8c90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9750) (tail call)
extern "C" void ReleaseStaticSharedPtr_b9750();  // 1417b9750
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8c90() { return crt_atexit((void*)ReleaseStaticSharedPtr_b9750); }
