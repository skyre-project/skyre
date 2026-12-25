// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with the address of sub_1417b3dc0, likely a static destru)
// sub_1400eb1f0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417b3dc0) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_b3dc0();  // 1417b3dc0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400eb1f0() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_b3dc0); }
