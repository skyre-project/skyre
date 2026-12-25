// name: RegisterStaticDtor_f8000  // src: GUESS (confidence: low) (CRT XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400f8980 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b92f0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b92f0();  // 1417b92f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8980() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b92f0); }
