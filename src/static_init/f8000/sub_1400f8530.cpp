// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417b8cb0 as the callback)
// sub_1400f8530 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b8cb0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b8cb0();  // 1417b8cb0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8530() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b8cb0); }
