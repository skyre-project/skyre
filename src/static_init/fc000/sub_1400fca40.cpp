// name: RegisterStaticDtor_fc000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with sub_1417bebb0 as the destructor)
// sub_1400fca40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bebb0) (tail call)
extern "C" void sub_1417bebb0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fca40() { return crt_atexit((void*)sub_1417bebb0); }
