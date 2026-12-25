// name: RegisterStaticDestructor_f8bb0  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f8bb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9610) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9610();  // 1417b9610
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8bb0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9610); }
