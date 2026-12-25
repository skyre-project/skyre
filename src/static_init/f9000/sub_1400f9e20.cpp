// name: StaticInit_f9000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bb0a0; registers a static destructor)
// sub_1400f9e20 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb0a0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb0a0();  // 1417bb0a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9e20() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb0a0); }
