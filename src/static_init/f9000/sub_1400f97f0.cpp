// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single static-teardown function pointer)
// sub_1400f97f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba790) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_ba790();  // 1417ba790
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f97f0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_ba790); }
