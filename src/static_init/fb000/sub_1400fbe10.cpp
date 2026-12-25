// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400fbe10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdad0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bdad0();  // 1417bdad0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbe10() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bdad0); }
