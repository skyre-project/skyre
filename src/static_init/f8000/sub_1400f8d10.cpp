// name: StaticInit_AtExit_ReleaseStaticSharedObject_143359170  // src: GUESS (confidence: high) (only registers sub_1417b9840 for exit, which is ReleaseStaticSharedObject; the global at 143359170; no other use in our code)
// sub_1400f8d10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9840) (tail call)
extern "C" void ReleaseStaticSharedObject_b9840();  // 1417b9840
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8d10() { return crt_atexit((void*)ReleaseStaticSharedObject_b9840); }
