// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (tail-calls atexit with the address of sub_1417b95c0, registering a static destructor)
// sub_1400f8b50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b95c0) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_b95c0();  // 1417b95c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8b50() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_b95c0); }
