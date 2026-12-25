// name: StaticInit_RegisterAtExitHandler  // src: GUESS (confidence: low) (CRT$XCU initialiser that tail-calls atexit with sub_1417bf0b0; the handler's own identity is unknown)
// sub_1400fcdf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bf0b0) (tail call)
extern "C" void sub_1417bf0b0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fcdf0() { return crt_atexit((void*)sub_1417bf0b0); }
