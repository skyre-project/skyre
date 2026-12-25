// name: StaticInit_ac000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400acbb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a09b0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_a09b0();  // 1417a09b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400acbb0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_a09b0); }
