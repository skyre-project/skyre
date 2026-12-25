// name: StaticInit_AtExit_StaticInit_ReleaseGlobalRefCountedObject_1433595e0  // src: GUESS (confidence: high) (only registers sub_1417badd0 for exit, which is StaticInit_ReleaseGlobalRefCountedObject; the global at 1433595e0; no other use in our code)
// sub_1400f9c50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417badd0) (tail call)
extern "C" void sub_1417badd0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9c50() { return crt_atexit((void*)sub_1417badd0); }
