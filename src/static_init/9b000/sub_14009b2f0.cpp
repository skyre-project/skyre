// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with a single cleanup function pointer)
// sub_14009b2f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417949c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_949c0();  // 1417949c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b2f0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_949c0); }
