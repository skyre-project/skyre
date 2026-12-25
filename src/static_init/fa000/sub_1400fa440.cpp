// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb9b0 as the handler)
// sub_1400fa440 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb9b0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb9b0();  // 1417bb9b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa440() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb9b0); }
