// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bd080 as the handler)
// sub_1400fb5a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd080) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd080();  // 1417bd080
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb5a0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd080); }
