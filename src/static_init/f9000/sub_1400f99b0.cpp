// name: StaticInit_f9000_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417baa10 as the handler)
// sub_1400f99b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baa10) (tail call)
extern "C" void ReleaseStaticSharedPtr_AtExit();  // 1417baa10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f99b0() { return crt_atexit((void*)ReleaseStaticSharedPtr_AtExit); }
