// name: StaticInit_AtExit_ReleaseGlobalRefCountedObject_143359030  // src: GUESS (confidence: high) (only registers sub_1417b9200 for exit, which is ReleaseGlobalRefCountedObject; the global at 143359030; no other use in our code)
// sub_1400f88b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9200) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9200();  // 1417b9200
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f88b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9200); }
