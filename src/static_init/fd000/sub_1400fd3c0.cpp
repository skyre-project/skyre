// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer, nothing else)
// sub_1400fd3c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf8d0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bf8d0();  // 1417bf8d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd3c0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bf8d0); }
