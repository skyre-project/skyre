// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: high) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bf920 as the handler)
// sub_1400fd3d0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf920) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_bf920();  // 1417bf920
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd3d0() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_bf920); }
