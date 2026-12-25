// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_141794880 as the destructor)
// sub_14009b2a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794880) (tail call)
extern "C" void ReleaseGlobalRefCounted_94880();  // 141794880
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b2a0() { return crt_atexit((void*)ReleaseGlobalRefCounted_94880); }
