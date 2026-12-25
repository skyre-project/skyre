// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
// sub_1400a63a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14179c9e0) (tail call)
extern "C" void AtExit_ReleaseMountObject();  // 14179c9e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400a63a0() { return crt_atexit((void*)AtExit_ReleaseMountObject); }
