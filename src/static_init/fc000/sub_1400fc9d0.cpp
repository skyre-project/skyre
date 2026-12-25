// name: StaticInit_fc000_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417beb10 as the handler)
// sub_1400fc9d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417beb10) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_beb10();  // 1417beb10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc9d0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_beb10); }
