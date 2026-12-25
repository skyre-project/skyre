// name: StaticInitializer_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bb960 as the callback)
// sub_1400fa3e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb960) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb960();  // 1417bb960
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa3e0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb960); }
