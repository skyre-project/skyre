// name: StaticInit_RegisterExitHandler  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls atexit with sub_1417bb870; no class owner)
// sub_1400fa360 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb870) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bb870();  // 1417bb870
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fa360() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bb870); }
