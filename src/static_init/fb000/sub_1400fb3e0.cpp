// name: StaticInit_RegisterAtexit_fb3e0  // src: GUESS (confidence: low) (CRT$XCU initialiser that only tail-calls atexit on sub_1417bce00; no engine name is recoverable)
// sub_1400fb3e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bce00) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bce00();  // 1417bce00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb3e0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bce00); }
