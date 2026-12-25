// name: RegisterStaticDestructor_fa370  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with a single callback address)
// sub_1400fa370 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb8c0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb8c0();  // 1417bb8c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa370() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb8c0); }
