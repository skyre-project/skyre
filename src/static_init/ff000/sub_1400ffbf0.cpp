// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c11b0, registering a static destructor)
// sub_1400ffbf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c11b0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c11b0();  // 1417c11b0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ffbf0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c11b0); }
