// name: StaticInit_BSResourceID_1432300e0  // src: GUESS (confidence: high) (constructs a global BSResource::ID from the path ".bsa"; no other use in our code)
// sub_14009aab0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ed3e80(&DAT_1432300e0, &DAT_1417f4e0c) (tail call)
extern "C" char DAT_1417f4e0c[];
extern "C" char DAT_1432300e0[];
extern "C" void* BSResource_ID_ctor(void*, void*);  // 140ed3e80

extern "C" void* sub_14009aab0() { return BSResource_ID_ctor((void*)DAT_1432300e0, (void*)DAT_1417f4e0c); }
