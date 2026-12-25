// name: StaticInit_AtExit_ReleaseGlobalSharedObject_1433591d0  // src: GUESS (confidence: high) (only registers sub_1417b9a20 for exit, which is ReleaseGlobalSharedObject; the global at 1433591d0; no other use in our code)
// sub_1400f8e60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9a20) (tail call)
extern "C" void sub_1417b9a20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f8e60() { return crt_atexit((void*)sub_1417b9a20); }
