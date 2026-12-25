// name: RegisterStaticDestructor_f6000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f6390 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8010) (tail call)
extern "C" void ReleaseGlobalSharedPtr_Atexit();  // 1417b8010
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f6390() { return crt_atexit((void*)ReleaseGlobalSharedPtr_Atexit); }
