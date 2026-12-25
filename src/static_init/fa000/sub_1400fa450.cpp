// name: StaticInit_RegisterAtexit_fa450  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit on sub_1417bba00; no engine class identifiable)
// sub_1400fa450 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bba00) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_bba00();  // 1417bba00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa450() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_bba00); }
