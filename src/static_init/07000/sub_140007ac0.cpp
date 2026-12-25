// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with sub_14173bf20, a global destructor)
// sub_140007ac0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bf20) (tail call)
extern "C" void sub_14173bf20();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007ac0() { return crt_atexit((void*)sub_14173bf20); }
