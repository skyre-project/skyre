// name: StaticInit_AtExit_ReleaseStaticRefCountedObject_143359280  // src: GUESS (confidence: high) (only registers sub_1417b9cf0 for exit, which is ReleaseStaticRefCountedObject; the global at 143359280; no other use in our code)
// sub_1400f9080 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9cf0) (tail call)
extern "C" void ReleaseStaticRefCountedObject_b9cf0();  // 1417b9cf0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9080() { return crt_atexit((void*)ReleaseStaticRefCountedObject_b9cf0); }
