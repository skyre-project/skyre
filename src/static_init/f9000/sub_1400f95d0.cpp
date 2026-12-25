// name: StaticInit_f9000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a destructor pointer)
// sub_1400f95d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba4c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba4c0();  // 1417ba4c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f95d0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba4c0); }
