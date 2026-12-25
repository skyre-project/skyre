// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, no class ownership)
// sub_1400f8490 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8c00) (tail call)
extern "C" void ReleaseSharedSingletonAtExit();  // 1417b8c00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8490() { return crt_atexit((void*)ReleaseSharedSingletonAtExit); }
