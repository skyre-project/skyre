// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf290 as the handler)
// sub_1400fcf60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf290) (tail call)
extern "C" void ReleaseGlobalSharedObject_bf290();  // 1417bf290
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcf60() { return crt_atexit((void*)ReleaseGlobalSharedObject_bf290); }
