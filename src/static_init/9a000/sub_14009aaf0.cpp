// name: StaticInit_BSResourceID_Wildcard_1432300d0  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the text "*")
// sub_14009aaf0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1432300d0, &DAT_1417f5d58) (tail call)
extern "C" char DAT_1417f5d58[];
extern "C" char DAT_1432300d0[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14009aaf0() { return BSResource_ID_ctor((void*)DAT_1432300d0, (void*)DAT_1417f5d58); }
