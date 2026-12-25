// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bc5e0 as the destructor)
// sub_1400fad80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc5e0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc5e0();  // 1417bc5e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fad80() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc5e0); }
