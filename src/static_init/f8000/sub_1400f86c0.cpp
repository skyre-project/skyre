// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with one handler, so it registers a static destructor)
// sub_1400f86c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8e90) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_b8e90();  // 1417b8e90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f86c0() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_b8e90); }
