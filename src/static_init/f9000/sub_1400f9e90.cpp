// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb140 as the handler)
// sub_1400f9e90 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb140) (tail call)
extern "C" void ReleaseStaticSharedPtr_bb140();  // 1417bb140
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9e90() { return crt_atexit((void*)ReleaseStaticSharedPtr_bb140); }
