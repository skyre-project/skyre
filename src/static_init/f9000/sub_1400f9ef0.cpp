// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb190 as the callback)
// sub_1400f9ef0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb190) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_bb190();  // 1417bb190
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9ef0() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_bb190); }
