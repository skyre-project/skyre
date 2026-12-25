// name: RegisterAtExitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c22c0 as the destructor)
// sub_140101a10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c22c0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_c22c0();  // 1417c22c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140101a10() { return crt_atexit((void*)ReleaseStaticRefCountedObject_c22c0); }
