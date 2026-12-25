// name: RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single destructor pointer)
// sub_1400f9240 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9f70) (tail call)
extern "C" void ReleaseGlobalSharedObject_b9f70();  // 1417b9f70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9240() { return crt_atexit((void*)ReleaseGlobalSharedObject_b9f70); }
