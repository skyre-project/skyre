// name: StaticInit_AtExit_Object_143211208  // src: GUESS (confidence: medium) (only registers sub_141791b80 for exit, which cleans up; the global at 143211208; used by sub_1405b1b20)
// sub_140092070 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_141791b80) (tail call)
extern "C" void AtExit_FreeGlobalBlock();  // 141791b80
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140092070() { return crt_atexit((void*)AtExit_FreeGlobalBlock); }
