// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359d68  // src: GUESS (confidence: high) (only registers sub_1417bd350 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359d68; no other use in our code)
// sub_1400fb7c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd350) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd350();  // 1417bd350
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb7c0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd350); }
