// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
// sub_1400fad70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc590) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc590();  // 1417bc590
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fad70() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc590); }
