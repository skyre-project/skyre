// name: RegisterStaticDestructor_f9000  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_1417bac40 as argument)
// sub_1400f9b10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bac40) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bac40();  // 1417bac40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9b10() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bac40); }
