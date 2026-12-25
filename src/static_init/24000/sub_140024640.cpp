// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with one static-object callback)
// sub_140024640 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174e460) (tail call)
extern "C" void sub_14174e460();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140024640() { return crt_atexit((void*)sub_14174e460); }
