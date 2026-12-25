// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417baec0, likely a static destructor)
// sub_1400f9cd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baec0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_baec0();  // 1417baec0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9cd0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_baec0); }
