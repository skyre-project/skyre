// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_14335a3d8  // src: GUESS (confidence: high) (only registers sub_1417bf420 for exit, which is ReleaseGlobalRefCountedObject; the global at 14335a3d8; no other use in our code)
// sub_1400fd050 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf420) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bf420();  // 1417bf420
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd050() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bf420); }
