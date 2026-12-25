// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser whose only action is tail-calling atexit on sub_1417c00b0)
// sub_1400fd990 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417c00b0) (tail call)
extern "C" void sub_1417c00b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fd990() { return crt_atexit((void*)sub_1417c00b0); }
