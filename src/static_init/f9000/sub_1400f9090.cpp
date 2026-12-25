// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417b9d40 as the handler)
// sub_1400f9090 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9d40) (tail call)
extern "C" void ReleaseStaticSharedObject_b9d40();  // 1417b9d40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9090() { return crt_atexit((void*)ReleaseStaticSharedObject_b9d40); }
