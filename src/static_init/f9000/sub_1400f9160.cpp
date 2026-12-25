// name: StaticInit_RegisterAtExitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417b9e30 as the destructor)
// sub_1400f9160 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b9e30) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_b9e30();  // 1417b9e30
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9160() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_b9e30); }
