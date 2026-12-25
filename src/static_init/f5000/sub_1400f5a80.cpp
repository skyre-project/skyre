// name: StaticInit_AtExit_Object_1433511e8  // src: GUESS (confidence: medium) (only registers sub_1417b7a10 for exit, which hands it to sub_1417b7a3f; the global at 1433511e8; used by ShutdownPathingSearchRayCast sub_1412410c0)
// sub_1400f5a80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b7a10) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_b7a10();  // 1417b7a10
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f5a80() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_b7a10); }
