// name: StaticInit_RegisterGlobal  // src: GUESS (confidence: low) (CRT$XCU initialiser that only tail-calls sub_140ed3e80 with two global addresses; callee unnamed, no)
// sub_1400f03e0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_14333bcf0, &DAT_1417f7048) (tail call)
extern "C" char DAT_1417f7048[];
extern "C" char DAT_14333bcf0[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_1400f03e0() { return BSResource_ID_ctor((void*)DAT_14333bcf0, (void*)DAT_1417f7048); }
