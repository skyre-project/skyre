// name: RegisterGlobalDestructor_f9000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417ba600 as the destructor)
// sub_1400f96b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba600) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba600();  // 1417ba600
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f96b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba600); }
