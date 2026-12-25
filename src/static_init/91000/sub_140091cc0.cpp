// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (XCU initialiser tail-calls atexit with sub_141791610 as the destructor)
// sub_140091cc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791610) (tail call)
extern "C" void ShutdownFreeStaticBuffer();  // 141791610
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140091cc0() { return crt_atexit((void*)ShutdownFreeStaticBuffer); }
