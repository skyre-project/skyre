// name: StaticInit_RegisterAtexitDtor  // src: GUESS (confidence: medium) (CRT$XCU initialiser that tail-calls atexit with sub_141794240, a global destructor)
// sub_14009a8a0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141794240) (tail call)
extern "C" void BGSSaveLoadManager_AtExit();  // 141794240
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14009a8a0() { return crt_atexit((void*)BGSSaveLoadManager_AtExit); }
