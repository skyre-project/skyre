// name: RegisterStaticDestructor_fc610  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417be660, registering a static destructor)
// sub_1400fc610 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be660) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_be660();  // 1417be660
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc610() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_be660); }
