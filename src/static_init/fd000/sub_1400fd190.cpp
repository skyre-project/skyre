// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single handler, so it registers a static dest)
// sub_1400fd190 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf5b0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bf5b0();  // 1417bf5b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd190() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bf5b0); }
