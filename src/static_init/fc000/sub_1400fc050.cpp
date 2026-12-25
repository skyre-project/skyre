// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bddf0 as the destructor)
// sub_1400fc050 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bddf0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bddf0();  // 1417bddf0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc050() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bddf0); }
