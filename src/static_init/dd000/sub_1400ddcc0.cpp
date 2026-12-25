// name: StaticInit_BSResourceID_1432678c8  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".hkt"; no other use in our code)
// sub_1400ddcc0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1432678c8, &DAT_141a058bc) (tail call)
extern "C" char DAT_141a058bc[];
extern "C" char DAT_1432678c8[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_1400ddcc0() { return BSResource_ID_ctor((void*)DAT_1432678c8, (void*)DAT_141a058bc); }
