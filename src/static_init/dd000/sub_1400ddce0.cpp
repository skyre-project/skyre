// name: StaticInit_BSResourceID_1432678b8  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".hkx"; no other use in our code)
// sub_1400ddce0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1432678b8, &DAT_1417f40f4) (tail call)
extern "C" char DAT_1417f40f4[];
extern "C" char DAT_1432678b8[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_1400ddce0() { return BSResource_ID_ctor((void*)DAT_1432678b8, (void*)DAT_1417f40f4); }
