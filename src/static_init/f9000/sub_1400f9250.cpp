// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .XCU initialiser tail-calls atexit with sub_1417b9fc0 as the handler)
// sub_1400f9250 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9fc0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9fc0();  // 1417b9fc0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9250() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9fc0); }
