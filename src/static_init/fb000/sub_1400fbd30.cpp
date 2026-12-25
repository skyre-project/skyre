// name: StaticInit_fb000_RegisterAtexit  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bd990 as the destructor)
// sub_1400fbd30 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd990) (tail call)
extern "C" void sub_1417bd990();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbd30() { return crt_atexit((void*)sub_1417bd990); }
