// name: RegisterAtexitStaticDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b1e90, so it registers a static destruc)
// sub_1400e5140 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b1e90) (tail call)
extern "C" void ReleaseStaticRefCountedObject_b1e90();  // 1417b1e90
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400e5140() { return crt_atexit((void*)ReleaseStaticRefCountedObject_b1e90); }
