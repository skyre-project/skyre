// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with a single function pointer)
// sub_1400ff350 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c0c40) (tail call)
extern "C" void StaticInit_ReleaseGlobalRefPtr();  // 1417c0c40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400ff350() { return crt_atexit((void*)StaticInit_ReleaseGlobalRefPtr); }
