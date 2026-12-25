// name: StaticInit_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer argument)
// sub_1400fbc30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd8a0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd8a0();  // 1417bd8a0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbc30() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd8a0); }
