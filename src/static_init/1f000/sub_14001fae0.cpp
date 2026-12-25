// name: StaticInit_AtExit_TESNPC_ClearNodeChain_1431e0538  // src: GUESS (confidence: high) (only registers sub_14174b9f0 for exit, which calls ClearNodeChain; the global at 1431e0538; used by TESNPC::~TESNPC sub_1403bbb40)
// sub_14001fae0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174b9f0) (tail call)
extern "C" void sub_14174b9f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_14001fae0() { return crt_atexit((void*)sub_14174b9f0); }
