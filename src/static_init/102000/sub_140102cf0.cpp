// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with one function pointer)
// sub_140102cf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c2f70) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_c2f70();  // 1417c2f70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140102cf0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_c2f70); }
