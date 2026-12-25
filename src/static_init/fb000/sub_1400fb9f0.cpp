// name: StaticInit_RegisterAtexit_fb9f0  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd620 as the handler)
// sub_1400fb9f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd620) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd620();  // 1417bd620
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb9f0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd620); }
