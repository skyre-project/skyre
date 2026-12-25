// name: StaticInit_RegisterAtexit_f8d80  // src: GUESS (confidence: low) (XCU initialiser whose only action is tail-calling atexit on sub_1417b98e0)
// sub_1400f8d80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b98e0) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalRefCounted_b98e0();  // 1417b98e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8d80() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalRefCounted_b98e0); }
