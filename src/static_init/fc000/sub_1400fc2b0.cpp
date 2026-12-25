// name: RegisterGlobalDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400fc2b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be200) (tail call)
extern "C" void ReleaseStaticRefCountedObject_be200();  // 1417be200
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc2b0() { return crt_atexit((void*)ReleaseStaticRefCountedObject_be200); }
