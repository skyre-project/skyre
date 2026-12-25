// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser tail-calls atexit with the sub_1417be520 callback)
// sub_1400fc500 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be520) (tail call)
extern "C" void AtExit_ReleaseSharedPtr_be520();  // 1417be520
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc500() { return crt_atexit((void*)AtExit_ReleaseSharedPtr_be520); }
