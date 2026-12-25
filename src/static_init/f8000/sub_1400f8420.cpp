// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .XCU initialiser that tail-calls atexit with sub_1417b8b60 as the exit handler)
// sub_1400f8420 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8b60) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8b60();  // 1417b8b60
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8420() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8b60); }
