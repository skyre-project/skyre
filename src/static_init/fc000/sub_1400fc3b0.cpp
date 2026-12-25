// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser that tail-calls atexit with sub_1417be340 as the destructor)
// sub_1400fc3b0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417be340) (tail call)
extern "C" void ReleaseGlobalRefCountedObject_be340();  // 1417be340
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fc3b0() { return crt_atexit((void*)ReleaseGlobalRefCountedObject_be340); }
