// name: StaticInit_fa000_RegisterAtExit  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with a single function pointer)
// sub_1400fac50 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc450) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bc450();  // 1417bc450
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fac50() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bc450); }
