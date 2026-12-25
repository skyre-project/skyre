// name: RegisterStaticDestructor_ac000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_1417a0970 as the handler)
// sub_1400acba0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417a0970) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_a0970();  // 1417a0970
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400acba0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_a0970); }
