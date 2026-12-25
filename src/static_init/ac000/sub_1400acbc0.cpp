// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417a09f0 as the handler)
// sub_1400acbc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a09f0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_a09f0();  // 1417a09f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400acbc0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_a09f0); }
