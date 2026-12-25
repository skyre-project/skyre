// name: RegisterStaticDestructor_fb000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bdc10 as the destructor)
// sub_1400fbef0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdc10) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bdc10();  // 1417bdc10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbef0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bdc10); }
