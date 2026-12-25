// name: StaticInit_AtExit_BSFixedString_1431e7650  // src: GUESS (confidence: high) (only registers sub_14178a0f0 for exit, which calls BSFixedString::Release; the global at 1431e7650; used by TESNPC::PrepareHeadGeometry sub_1403c36c0)
// sub_140080550 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14178a0f0) (tail call)
extern "C" void sub_14178a0f0();
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140080550() { return crt_atexit((void*)sub_14178a0f0); }
