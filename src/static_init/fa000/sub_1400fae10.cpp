// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit on sub_1417bc680, a static destructor)
// sub_1400fae10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc680) (tail call)
extern "C" void ReleaseGlobalRefCountedSingleton_bc680();  // 1417bc680
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fae10() { return crt_atexit((void*)ReleaseGlobalRefCountedSingleton_bc680); }
