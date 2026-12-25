// name: StaticInit_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bad80; registers a static destructor, n)
// sub_1400f9bf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bad80) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bad80();  // 1417bad80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9bf0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bad80); }
