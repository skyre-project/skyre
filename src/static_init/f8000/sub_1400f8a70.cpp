// name: RegisterStaticDestructor_f8000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with a single static-teardown function pointer)
// sub_1400f8a70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9480) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9480();  // 1417b9480
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8a70() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9480); }
