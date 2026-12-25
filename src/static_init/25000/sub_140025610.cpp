// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_14174ee40 as the argument)
// sub_140025610 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174ee40) (tail call)
extern "C" void sub_14174ee40();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140025610() { return crt_atexit((void*)sub_14174ee40); }
