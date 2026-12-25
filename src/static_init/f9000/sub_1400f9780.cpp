// name: StaticInit_RegisterAtexit_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one static-teardown function)
// sub_1400f9780 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba6f0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba6f0();  // 1417ba6f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9780() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba6f0); }
