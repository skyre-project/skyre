// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single static-destructor pointer)
// sub_1400ecf80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b4f70) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_b4f70();  // 1417b4f70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ecf80() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_b4f70); }
