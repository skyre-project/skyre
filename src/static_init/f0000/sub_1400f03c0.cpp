// name: StaticInit_BSResourceID_14333bd00  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".gfx"; no other use in our code)
// sub_1400f03c0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_14333bd00, &DAT_1417f7050) (tail call)
extern "C" char DAT_1417f7050[];
extern "C" char DAT_14333bd00[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_1400f03c0() { return BSResource_ID_ctor((void*)DAT_14333bd00, (void*)DAT_1417f7050); }
