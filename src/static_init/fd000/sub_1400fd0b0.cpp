// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_1400fd0b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf470) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_bf470();  // 1417bf470
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd0b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_bf470); }
