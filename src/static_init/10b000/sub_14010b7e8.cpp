// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417c74dc, a destructor-like callback)
// sub_14010b7e8 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c74dc) (tail call)
extern "C" void sub_1417c74dc();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14010b7e8() { return crt_atexit((void*)sub_1417c74dc); }
