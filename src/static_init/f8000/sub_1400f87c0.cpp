// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: low) (CRT XCU initialiser tail-calls atexit with sub_1417b9020, a static destructor)
// sub_1400f87c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9020) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9020();  // 1417b9020
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f87c0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9020); }
