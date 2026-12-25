// name: StaticInitializer_RegisterAtexit  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417c3070 as the handler)
// sub_140102d30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c3070) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c3070();  // 1417c3070
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102d30() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c3070); }
