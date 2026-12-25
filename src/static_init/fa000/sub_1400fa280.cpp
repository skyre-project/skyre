// name: RegisterStaticDestructor_fa000  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bb730 as the handler)
// sub_1400fa280 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb730) (tail call)
extern "C" void ReleaseGlobalRefCounted_bb730();  // 1417bb730
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa280() { return crt_atexit((void*)ReleaseGlobalRefCounted_bb730); }
