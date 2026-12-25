// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bc4a0 as the teardown)
// sub_1400fac60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc4a0) (tail call)
extern "C" void ReleaseStaticSharedRef();  // 1417bc4a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fac60() { return crt_atexit((void*)ReleaseStaticSharedRef); }
