// name: StaticInit_AtExit_ReleaseGlobalSingleton_143359250  // src: GUESS (confidence: high) (only registers sub_1417b9ca0 for exit, which is ReleaseGlobalSingleton; the global at 143359250; no other use in our code)
// sub_1400f9020 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9ca0) (tail call)
extern "C" void ReleaseGlobalSingleton();  // 1417b9ca0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9020() { return crt_atexit((void*)ReleaseGlobalSingleton); }
