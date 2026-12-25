// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417ba100 as the handler)
// sub_1400f9330 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417ba100) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_ba100();  // 1417ba100
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9330() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_ba100); }
