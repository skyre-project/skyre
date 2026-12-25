// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417b8690 as the callback)
// sub_1400f80e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8690) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8690();  // 1417b8690
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f80e0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8690); }
