// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (tail-calls atexit with a static-destructor-like function from the XCU initialiser list)
// sub_1400fa200 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb5f0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb5f0();  // 1417bb5f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa200() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb5f0); }
