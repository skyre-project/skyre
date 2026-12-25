// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT XCU initialiser whose body tail-calls atexit with one static destructor pointer)
// sub_1400fc090 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bde90) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bde90();  // 1417bde90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc090() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bde90); }
