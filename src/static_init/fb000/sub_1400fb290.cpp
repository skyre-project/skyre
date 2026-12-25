// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bcc20 as the cleanup)
// sub_1400fb290 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bcc20) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_bcc20();  // 1417bcc20
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb290() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_bcc20); }
