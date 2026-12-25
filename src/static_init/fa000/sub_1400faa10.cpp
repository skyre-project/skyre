// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with a single destructor-like function pointer)
// sub_1400faa10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc180) (tail call)
extern "C" void ReleaseGlobalRefPtr();  // 1417bc180
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400faa10() { return crt_atexit((void*)ReleaseGlobalRefPtr); }
