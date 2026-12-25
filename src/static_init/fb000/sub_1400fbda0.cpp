// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with a single static-cleanup function pointer)
// sub_1400fbda0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bda30) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bda30();  // 1417bda30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbda0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bda30); }
