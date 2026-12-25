// name: StaticInit_RegisterAtexit_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417ba3d0 as the exit handler)
// sub_1400f9550 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba3d0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba3d0();  // 1417ba3d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9550() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba3d0); }
