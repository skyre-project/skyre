// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd260; handler's purpose unknown)
// sub_1400fb6f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd260) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bd260();  // 1417bd260
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fb6f0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bd260); }
