// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141792c70 as the handler)
// sub_140097010 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141792c70) (tail call)
extern "C" void ReleaseStaticCachedPointer();  // 141792c70
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140097010() { return crt_atexit((void*)ReleaseStaticCachedPointer); }
