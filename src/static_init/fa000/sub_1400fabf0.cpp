// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bc400, likely a static destructor)
// sub_1400fabf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc400) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc400();  // 1417bc400
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fabf0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc400); }
