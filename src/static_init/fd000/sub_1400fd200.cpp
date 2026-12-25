// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf650 as the handler)
// sub_1400fd200 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf650) (tail call)
extern "C" void ReleaseStaticRefCountedObject_bf650();  // 1417bf650
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd200() { return crt_atexit((void*)ReleaseStaticRefCountedObject_bf650); }
