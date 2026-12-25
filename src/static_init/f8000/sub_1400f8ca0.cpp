// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that only tail-calls atexit with sub_1417b97a0 as the destructor)
// sub_1400f8ca0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b97a0) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_b97a0();  // 1417b97a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8ca0() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_b97a0); }
