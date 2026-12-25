// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359e08  // src: GUESS (confidence: high) (only registers sub_1417bd670 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359e08; no other use in our code)
// sub_1400fba70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd670) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd670();  // 1417bd670
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fba70() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd670); }
