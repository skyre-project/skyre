// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_1417bdd00, a global-object destructor)
// sub_1400fbf80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdd00) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bdd00();  // 1417bdd00
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbf80() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bdd00); }
