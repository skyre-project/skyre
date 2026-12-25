// name: StaticInit_RegisterAtExit_f9000  // src: GUESS (confidence: low) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417bb230; handler's purpose unknown)
// sub_1400f9f60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bb230) (tail call)
extern "C" void sub_1417bb230();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400f9f60() { return crt_atexit((void*)sub_1417bb230); }
