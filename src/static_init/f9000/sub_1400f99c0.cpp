// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that only tail-calls atexit with sub_1417baa60; no engine class context)
// sub_1400f99c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417baa60) (tail call)
extern "C" void ReleaseGlobalRefObject_baa60();  // 1417baa60
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f99c0() { return crt_atexit((void*)ReleaseGlobalRefObject_baa60); }
