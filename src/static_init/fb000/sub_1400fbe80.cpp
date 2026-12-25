// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a function pointer, registering a global destructor)
// sub_1400fbe80 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bdb70) (tail call)
extern "C" void ReleaseStaticRefCountedGlobal_bdb70();  // 1417bdb70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbe80() { return crt_atexit((void*)ReleaseStaticRefCountedGlobal_bdb70); }
