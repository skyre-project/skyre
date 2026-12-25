// name: RegisterStaticDtor_fd590  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bfba0; no class owner)
// sub_1400fd590 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bfba0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bfba0();  // 1417bfba0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd590() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bfba0); }
