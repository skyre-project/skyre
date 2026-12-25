// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_1417c2ef0 as the handler)
// sub_140102cd0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c2ef0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c2ef0();  // 1417c2ef0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102cd0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c2ef0); }
