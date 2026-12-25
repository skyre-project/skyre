// name: StaticInit_RegisterAtexit_9b2b0  // src: GUESS (confidence: low) (CRT$XCU initializer that tail-calls atexit with one function pointer, nothing else)
// sub_14009b2b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417948c0) (tail call)
extern "C" void StaticDeinit_ReleaseGlobalRefObject();  // 1417948c0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009b2b0() { return crt_atexit((void*)StaticDeinit_ReleaseGlobalRefObject); }
