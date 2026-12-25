// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with a single destructor pointer)
// sub_1400fc490 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be480) (tail call)
extern "C" void ReleaseStaticSharedPtr_be480();  // 1417be480
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc490() { return crt_atexit((void*)ReleaseStaticSharedPtr_be480); }
