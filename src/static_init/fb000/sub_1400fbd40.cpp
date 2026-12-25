// name: StaticInit_RegisterAtexit  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser tail-calls atexit with one function pointer, no other logic)
// sub_1400fbd40 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bd9e0) (tail call)
extern "C" void ReleaseGlobalSharedPtr_bd9e0();  // 1417bd9e0
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fbd40() { return crt_atexit((void*)ReleaseGlobalSharedPtr_bd9e0); }
