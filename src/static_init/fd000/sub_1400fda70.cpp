// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (sole action tail-calls atexit with sub_1417c01f0 as the global-teardown callback)
// sub_1400fda70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c01f0) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c01f0();  // 1417c01f0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fda70() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c01f0); }
