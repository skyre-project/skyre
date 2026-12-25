// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser; tail-calls atexit with sub_1417bf970, a global destructor)
// sub_1400fd430 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf970) (tail call)
extern "C" void sub_1417bf970();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd430() { return crt_atexit((void*)sub_1417bf970); }
