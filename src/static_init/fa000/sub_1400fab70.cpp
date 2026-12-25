// name: StaticInit_RegisterAtexitHandler  // src: GUESS (confidence: medium) (CRT XCU initialiser that tail-calls atexit with sub_1417bc310; no engine-level name recoverable)
// sub_1400fab70 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_1417bc310) (tail call)
extern "C" void sub_1417bc310();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_1400fab70() { return crt_atexit((void*)sub_1417bc310); }
