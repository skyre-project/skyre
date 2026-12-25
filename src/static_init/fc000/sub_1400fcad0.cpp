// name: RegisterStaticDestructor_fc000  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with a static destructor address)
// sub_1400fcad0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bec50) (tail call)
extern "C" void sub_1417bec50();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcad0() { return crt_atexit((void*)sub_1417bec50); }
