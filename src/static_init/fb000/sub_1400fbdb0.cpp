// name: RegisterGlobalDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bda80, a destructor)
// sub_1400fbdb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bda80) (tail call)
extern "C" void ReleaseStaticSharedObject_bda80();  // 1417bda80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbdb0() { return crt_atexit((void*)ReleaseStaticSharedObject_bda80); }
