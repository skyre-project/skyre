// name: RegisterStaticDestructor_fc4f0  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a static teardown function)
// sub_1400fc4f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be4d0) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_be4d0();  // 1417be4d0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc4f0() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_be4d0); }
