// name: RegisterStaticDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bb550, so it registers a static destructor)
// sub_1400fa190 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb550) (tail call)
extern "C" void ReleaseStaticSharedObject_bb550();  // 1417bb550
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa190() { return crt_atexit((void*)ReleaseStaticSharedObject_bb550); }
