// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with the sub_1417bf100 callback)
// sub_1400fce00 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf100) (tail call)
extern "C" void sub_1417bf100();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fce00() { return crt_atexit((void*)sub_1417bf100); }
