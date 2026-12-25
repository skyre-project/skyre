// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a4d0  // src: GUESS (confidence: high) (only registers sub_1417bf830 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a4d0; no other use in our code)
// sub_1400fd350 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf830) (tail call)
extern "C" void sub_1417bf830();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd350() { return crt_atexit((void*)sub_1417bf830); }
