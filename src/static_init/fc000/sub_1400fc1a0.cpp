// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer, registering a static dest)
// sub_1400fc1a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be020) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_be020();  // 1417be020
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc1a0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_be020); }
