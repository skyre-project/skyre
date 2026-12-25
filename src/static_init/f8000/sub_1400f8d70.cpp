// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with one function pointer)
// sub_1400f8d70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9890) (tail call)
extern "C" void ReleaseGlobalRefObject_b9890();  // 1417b9890
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8d70() { return crt_atexit((void*)ReleaseGlobalRefObject_b9890); }
