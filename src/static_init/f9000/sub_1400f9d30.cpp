// name: StaticInit_RegisterAtexitDestructor  // src: GUESS (confidence: medium) (CRT$XCU initialiser; tail-calls atexit with sub_1417baf10 as the destructor)
// sub_1400f9d30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baf10) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_baf10();  // 1417baf10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9d30() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_baf10); }
