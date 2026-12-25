// name: StaticInit_AtExit_ReleaseGlobalRefCountedInstance_14335a138  // src: GUESS (confidence: high) (only registers sub_1417be700 for exit, which is ReleaseGlobalRefCountedInstance; the global at 14335a138; no other use in our code)
// sub_1400fc690 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be700) (tail call)
extern "C" void sub_1417be700();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc690() { return crt_atexit((void*)sub_1417be700); }
