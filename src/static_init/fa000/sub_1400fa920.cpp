// name: RegisterStaticDestructor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bbff0 as the destructor)
// sub_1400fa920 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bbff0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bbff0();  // 1417bbff0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa920() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bbff0); }
