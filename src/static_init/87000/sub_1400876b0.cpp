// name: StaticInitializer_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with sub_14178d230 as the argument)
// sub_1400876b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178d230) (tail call)
extern "C" void sub_14178d230();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400876b0() { return crt_atexit((void*)sub_14178d230); }
