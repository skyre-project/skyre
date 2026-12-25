// name: RegisterAtexitDestructor  // src: GUESS (confidence: low) (CRT$XCU initialiser tail-calls atexit with one function pointer; no other logic)
// sub_14001d240 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174a450) (tail call)
extern "C" void sub_14174a450();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001d240() { return crt_atexit((void*)sub_14174a450); }
