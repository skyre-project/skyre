// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls atexit with sub_14173bd40, likely a static object's destructor)
// sub_140007a10 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14173bd40) (tail call)
extern "C" void FreeGlobalBuffer();  // 14173bd40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140007a10() { return crt_atexit((void*)FreeGlobalBuffer); }
